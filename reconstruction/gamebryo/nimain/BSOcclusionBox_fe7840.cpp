// Source exposure: mixed (local pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSOcclusionBox, PruneFrustumPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// kFaceTriangles, kPlanesPerSet: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfe7840 BSOcclusionBox::PruneFrustumPlanes
// CI hash: 0xfe7840 ?PruneFrustumPlanes@BSOcclusionBox@@QEAA_NAEBUNiPoint3@@@Z
#include "BSOcclusionBox_fe7840.h"

namespace
{
    constexpr std::uint32_t kPlanesPerSet = NiFrustumPlanes::kPlaneCount;

    // Corner indices of the two triangles that make up each box face.
    const std::uint32_t kFaceTriangles[6][6] = {
        { 0, 1, 2, 0, 2, 3 },
        { 5, 1, 0, 5, 0, 4 },
        { 3, 2, 6, 3, 6, 7 },
        { 6, 5, 4, 4, 6, 7 },
        { 0, 3, 7, 0, 7, 4 },
        { 2, 1, 5, 2, 5, 6 },
    };
}

// Keeps only the box planes whose silhouette edge or face can be seen in the view frustum.
// Returns whether any front face is still visible.
bool BSOcclusionBox::PruneFrustumPlanes(const NiPoint3& eye)
{
    NiPoint3 relative[8];
    for (std::uint32_t i = 0; i < 8; ++i) {
        relative[i] = corners[i] - eye;
    }

    const NiFrustumPlanes& view = g_frustumPlanes;

    // For each silhouette corner, the view planes it lies outside of.
    std::uint32_t outside[2 * kPlanesPerSet] = {};
    bool culled = false;
    for (std::uint32_t p = 0; p < NiFrustumPlanes::kPlaneCount; ++p) {
        if (view.HasActivePlane(1 << p)) {
            bool allOutside = true;
            for (std::uint32_t v = 0; v < silhouetteCount; ++v) {
                if (view.cullingPlanes[p].Distance(relative[silhouetteIndices[v]]) >= 0.0f) {
                    allOutside = false;
                } else {
                    outside[v] |= 1 << p;
                }
            }
            if (allOutside) {
                culled = true;
                break;
            }
        }
    }

    if (!culled) {
        for (std::uint32_t i = 0; i < silhouetteCount; ++i) {
            const std::uint32_t set = i / kPlanesPerSet;
            const std::uint32_t plane = i % kPlanesPerSet;
            const std::uint32_t startOutside = outside[i];
            const std::uint32_t next = (i + 1) % silhouetteCount;
            const std::uint32_t endOutside = outside[next];
            if (startOutside & endOutside) {
                frustumPlanes[set].DisablePlane(plane);
                continue;
            }

            const std::uint32_t crossed = startOutside ^ endOutside;
            bool visible = true;
            if (crossed) {
                // The edge is visible if it enters the frustum through one of the planes it crosses.
                const NiPoint3& start = relative[silhouetteIndices[i]];
                const NiPoint3 edge = relative[silhouetteIndices[next]] - start;
                visible = false;
                std::uint32_t planeBit = 1;
                for (std::uint32_t p = 0; p < NiFrustumPlanes::kPlaneCount && !visible; ++p, planeBit <<= 1) {
                    if (view.HasActivePlane(planeBit) && (crossed & planeBit)) {
                        const NiPoint3 planePoint = view.cullingPlanes[p].normal * view.cullingPlanes[p].constant;
                        const float slope = edge.Dot(view.cullingPlanes[p].normal);
                        if (slope != 0.0f) {
                            const float t = (planePoint - start).Dot(view.cullingPlanes[p].normal) / slope;
                            if (t >= 0.0f && t <= 1.0f) {
                                const NiPoint3 hit = start + edge * t;
                                std::uint32_t otherBit = 1;
                                visible = true;
                                for (std::uint32_t q = 0; q < NiFrustumPlanes::kPlaneCount && visible; ++q, otherBit <<= 1) {
                                    if (view.HasActivePlane(otherBit) && q != p) {
                                        if (view.cullingPlanes[q].Distance(hit) < 0.0f) {
                                            visible = false;
                                        }
                                    }
                                }
                            } else {
                                visible = false;
                            }
                        }
                    }
                }
            }

            if (!visible) {
                frustumPlanes[set].DisablePlane(plane);
            } else {
                frustumPlanes[set].EnablePlane(plane);
            }
        }
    }

    bool anyFace = false;
    for (std::uint32_t face = 0; face < 6; ++face) {
        const std::int32_t slot = facePlaneSlots[face];
        if (slot != -1) {
            NiPoint3 quad[4];
            quad[0] = relative[kFaceTriangles[face][0]];
            quad[1] = relative[kFaceTriangles[face][1]];
            quad[2] = relative[kFaceTriangles[face][2]];
            quad[3] = relative[kFaceTriangles[face][5]];
            std::uint8_t edgeFlags[4];
            if (view.QuadIntersectsPlanes(quad, edgeFlags)) {
                // A slot holds the plane set in its upper bits and the plane in its low byte.
                const std::uint32_t set = slot >> 8;
                frustumPlanes[set].EnablePlane(slot & 0xFF);
                anyFace = true;
            }
        }
    }
    return anyFace;
}
