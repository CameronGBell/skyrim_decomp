// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe8770 BSOcclusionPlane::UpdateCorners
// CI hash: 0xfe8770 ?UpdateCorners@BSOcclusionPlane@@QEAAXXZ
// Adapted bodies: none in this file; the header lists its vector helpers
#include "BSOcclusionPlane_fe8770.h"

// Rebuilds the four world-space corners when the plane has been marked as changed.
void BSOcclusionPlane::UpdateCorners()
{
    if (updateFacesOrVertices) {
        const NiPoint3 halfWidth = rotation.GetColumn(0) * size.x;
        const NiPoint3 halfHeight = rotation.GetColumn(2) * size.y;
        const NiPoint3 sum = halfWidth + halfHeight;
        const NiPoint3 difference = halfWidth - halfHeight;
        corners[3] = translation - difference;
        corners[2] = translation - sum;
        corners[1] = translation + difference;
        corners[0] = translation + sum;
        updateFacesOrVertices = false;
    }
}
