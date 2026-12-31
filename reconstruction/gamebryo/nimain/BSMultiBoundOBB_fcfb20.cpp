// Source exposure: mixed (community headers; FO4 symbol-file names; the image's run-time type information; the pinned image listing; the matched unit gamebryo/nimain/BSMultiBoundAABB_fcea20.cpp; gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h, labelled there; through them, CrashLogger PDB names and sibling sources).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfcfb20 BSMultiBoundOBB::CheckBound
// CI hash: 0xfcfb20 ?CheckBound@BSMultiBoundOBB@@UEBAIAEBVNiBound@@@Z
// Adapted bodies: BSMultiBoundOBB::CheckBound takes its test per axis from BSMultiBoundAABB::Unk_28 in gamebryo/nimain/BSMultiBoundAABB_fcea20.cpp of this repository (an original body there); the distances along the turned axes are original.
#include "BSMultiBoundOBB_fcfb20.h"

// Tells how a sphere lies to this box: 0 when it is outside, 1 when it only overlaps, 2 when it is wholly inside.
// Each axis of the box is tested in turn, and the later ones only while the sphere can still be accepted.
std::uint32_t BSMultiBoundOBB::CheckBound(const NiBound& a_targetBound) const
{
    if (unk64) {
        return BSMultiBoundAABB::CheckBound(a_targetBound);
    }

    const NiPoint3 sphereCenter = a_targetBound.center;
    const float    radius = a_targetBound.radius;

    // Where the sphere and the box lie along the first axis of the box.
    const NiPoint3 axisX = rotation.GetCol(0);
    const float    sphereX = sphereCenter.Dot(axisX);
    const float    boxX = center.Dot(axisX);
    const float    distanceX = fabsf(sphereX - boxX);
    bool           inside = distanceX - (size.x - radius) <= 0.0f;
    bool           overlaps = distanceX - (size.x + radius) <= 0.0f;

    if (inside || overlaps) {
        const NiPoint3 axisY = rotation.GetCol(1);
        const float    sphereY = sphereCenter.Dot(axisY);
        const float    boxY = center.Dot(axisY);
        const float    distanceY = fabsf(sphereY - boxY);
        if (inside) {
            inside &= distanceY - (size.y - radius) <= 0.0f;
        }
        overlaps &= distanceY - (size.y + radius) <= 0.0f;

        if (inside || overlaps) {
            const NiPoint3 axisZ = rotation.GetCol(2);
            const float    sphereZ = sphereCenter.Dot(axisZ);
            const float    boxZ = center.Dot(axisZ);
            const float    distanceZ = fabsf(sphereZ - boxZ);
            if (inside) {
                inside &= distanceZ - (size.z - radius) <= 0.0f;
            }
            overlaps &= distanceZ - (size.z + radius) <= 0.0f;
        }
    }
    return inside ? 2 : overlaps;
}
