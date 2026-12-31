// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfd0510 BSMultiBoundOBB::GetWithinPoint
// CI hash: 0xfd0510 ?GetWithinPoint@BSMultiBoundOBB@@UEBA_NAEBUNiPoint3@@@Z
// Adapted bodies: none
#include "BSMultiBoundOBB_fd0510.h"

// Tells whether a point lies in the box: along each axis of the box, its distance from the plane through the center
// must not exceed the half size by more than a small tolerance.
bool BSMultiBoundOBB::GetWithinPoint(const NiPoint3& a_pos) const
{
    if (unk64) {
        return BSMultiBoundAABB::GetWithinPoint(a_pos);
    }

    constexpr float kTolerance = 0.01f;

    // The planes through the center, one across each axis of the box.
    NiPlane planes[3];
    for (int i = 0; i < 3; ++i) {
        const NiPoint3 axis = rotation.GetCol(i);
        planes[i].normal = axis;
        planes[i].constant = center.Dot(axis);
    }

    if (fabsf(planes[0].Distance(a_pos)) - size.x > kTolerance) {
        return false;
    }
    if (fabsf(planes[1].Distance(a_pos)) - size.y > kTolerance) {
        return false;
    }
    if (fabsf(planes[2].Distance(a_pos)) - size.z > kTolerance) {
        return false;
    }
    return true;
}
