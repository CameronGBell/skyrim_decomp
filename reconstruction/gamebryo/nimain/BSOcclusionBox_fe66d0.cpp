// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; solved units of this project, as named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none; the triangle table has the form of the solved unit BSOcclusionBox_fe7840.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfe66d0 BSOcclusionBox::BuildFrustumPlanes
// CI hash: 0xfe66d0 ?BuildFrustumPlanes@BSOcclusionBox@@QEAA_NAEBVNiCamera@@@Z
// kFaceTriangles, kScreenSteps, kZeroTolerance, kPushBack, eye, forward, visible, heap, points, nearest, screen, index, set, slot, corner, next, away, face, plane, offset, depth: GUESS(low)
#include "BSOcclusionBox_fe66d0.h"

#include <cfloat>
#include <cmath>

namespace
{
    // Two triangles for each box face.
    const std::uint32_t kFaceTriangles[BSOcclusionBox::kFaceCount][6] = {
        { 0, 1, 2, 0, 2, 3 },
        { 5, 1, 0, 5, 0, 4 },
        { 3, 2, 6, 3, 6, 7 },
        { 6, 5, 4, 4, 6, 7 },
        { 0, 3, 7, 0, 7, 4 },
        { 2, 1, 5, 2, 5, 6 },
    };

    // The outline is found on a grid with this many steps for one unit of the viewport.
    constexpr float kScreenSteps = 1024.0f;
    constexpr float kZeroTolerance = 1e-5f;
    // Moves the box a little farther than its nearest corner needs.
    constexpr float kPushBack = 1.1f;
}

// Builds the planes that bound the space hidden behind the box: one for each edge of its outline and one for each face that has the camera behind it or in its plane.
bool BSOcclusionBox::BuildFrustumPlanes(const NiCamera& a_camera)
{
    bool visible = true;
    if (visibilityState == kUndecided) {
        const NiPoint3& eye = a_camera.world.translate;
        UpdateCorners();

        ScrapHeap* const heap = MemoryManager::Instance().GetThreadScrapHeap(0);
        ScreenPoint* const points = static_cast<ScreenPoint*>(heap->Allocate(sizeof(ScreenPoint) * kCornerCount, 8));

        const NiPoint3 forward = a_camera.world.rotate.GetColumn(0);
        NiPoint3 screen = g_zeroPoint331c458;
        float nearest = FLT_MAX;
        for (std::uint32_t index = 0; index < kCornerCount; ++index) {
            a_camera.WorldPtToScreenPt3(corners[index], screen.x, screen.y, screen.z, kZeroTolerance);
            points[index].x = static_cast<std::int32_t>(std::ceil(screen.x * kScreenSteps));
            points[index].y = static_cast<std::int32_t>(std::ceil(screen.y * kScreenSteps));
            const float depth = (corners[index] - a_camera.world.translate).Dot(forward) - a_camera.viewFrustum.fNear;
            nearest = depth < nearest ? depth : nearest;
        }

        // A corner in front of the near plane has no usable projection, so the whole box is moved away from it first.
        if (nearest < 0.0f) {
            const NiPoint3 offset = forward * (nearest * kPushBack);
            for (std::uint32_t index = 0; index < kCornerCount; ++index) {
                a_camera.WorldPtToScreenPt3(corners[index] - offset, screen.x, screen.y, screen.z, kZeroTolerance);
                points[index].x = static_cast<std::int32_t>(std::ceil(screen.x * kScreenSteps));
                points[index].y = static_cast<std::int32_t>(std::ceil(screen.y * kScreenSteps));
            }
        }

        ConvexHull2D(heap, kCornerCount, points, silhouetteCount, silhouetteIndices);
        if (silhouetteCount > NiFrustumPlanes::kPlaneCount) {
            heap->Deallocate(points);
            return false;
        }

        frustumPlanes[0].activePlanes = 0;
        frustumPlanes[1].activePlanes = 0;
        std::uint32_t set = 0;
        std::uint32_t slot = 0;
        for (std::uint32_t index = 0; index < silhouetteCount; ++index) {
            const NiPoint3& corner = corners[silhouetteIndices[index]];
            const NiPoint3& next = corners[silhouetteIndices[(index + 1) % silhouetteCount]];
            const NiPoint3 away = corner - eye + corner;
            frustumPlanes[set].activePlanes |= 1 << slot;
            frustumPlanes[set].cullingPlanes[slot] = NiPlane(corner, away, next);
            if (++slot >= NiFrustumPlanes::kPlaneCount) {
                slot = 0;
                ++set;
            }
        }

        for (std::uint32_t face = 0; face < kFaceCount; ++face) {
            const NiPlane plane(corners[kFaceTriangles[face][0]], corners[kFaceTriangles[face][1]], corners[kFaceTriangles[face][2]]);
            if (plane.IsBehindOrOn(eye)) {
                frustumPlanes[set].activePlanes |= 1 << slot;
                frustumPlanes[set].cullingPlanes[slot] = plane;
                facePlaneSlots[face] = set << 8 | slot;
                if (++slot >= NiFrustumPlanes::kPlaneCount) {
                    slot = 0;
                    ++set;
                }
            } else {
                facePlaneSlots[face] = kNoPlane;
            }
        }

        heap->Deallocate(points);
        visible = PruneFrustumPlanes(eye);
    } else if (visibilityState != kAlwaysVisible) {
        visible = false;
    }
    return visible;
}
