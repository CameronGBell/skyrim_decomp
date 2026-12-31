// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; FNV and Fallout 3 sibling source and a Fallout 4 sibling symbol file name, through the merged unit BSMultiBound_fcdb70.h).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this file; the header lists its plane and point helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionPlane, TestAgainstPlanes, UpdateCorners, corners, edgeFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// quad, outside0, outside1, outside2, outside3, visible, plane, allOutside: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xfe9120 BSOcclusionPlane::TestAgainstPlanes
// CI hash: 0xfe9120 ?TestAgainstPlanes@BSOcclusionPlane@@QEAA_NAEBUNiFrustumPlanes@@@Z
#include "BSOcclusionPlane_fe9120.h"

#include <cstring>

// Records which edges lie wholly outside an active plane. Returns false when one plane has all four corners outside.
bool BSOcclusionPlane::TestAgainstPlanes(const NiFrustumPlanes& a_planes)
{
    UpdateCorners();
    NiPoint3 quad[4];
    memcpy_s(quad, sizeof(quad), corners, sizeof(corners));

    // One mask per corner; bit i is set when the corner is outside plane i.
    std::uint32_t outside3 = 0;
    std::uint32_t outside2 = 0;
    std::uint32_t outside1 = 0;
    std::uint32_t outside0 = 0;
    bool visible = true;

    const NiPlane* plane = a_planes.cullingPlanes;
    for (int i = 0; i < 6; ++i, ++plane) {
        if (a_planes.IsPlaneActive(i)) {
            bool allOutside = true;
            if (plane->WhichSide(quad[0]) != NiPlane::kNegativeSide) {
                allOutside = false;
            } else {
                outside0 |= 1u << i;
            }
            if (plane->WhichSide(quad[1]) != NiPlane::kNegativeSide) {
                allOutside = false;
            } else {
                outside1 |= 1u << i;
            }
            if (plane->WhichSide(quad[2]) != NiPlane::kNegativeSide) {
                allOutside = false;
            } else {
                outside2 |= 1u << i;
            }
            if (plane->WhichSide(quad[3]) != NiPlane::kNegativeSide) {
                allOutside = false;
            } else {
                outside3 |= 1u << i;
            }
            if (allOutside) {
                visible = false;
            }
        }
    }

    edgeFlags[0] = (outside0 & outside1) != 0;
    edgeFlags[1] = (outside3 & outside2) != 0;
    edgeFlags[2] = (outside0 & outside3) != 0;
    edgeFlags[3] = (outside2 & outside1) != 0;
    return visible;
}
