// Source exposure: mixed (the pinned image listing; community headers; declarations of gamebryo/nimain/BSMultiBoundOBB_fd02b0.h, gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h and gamebryo/nimain/NiNode_ee1330.h, labelled there; through them, CrashLogger PDB names, FO4 symbol-file names and sibling sources; the shape-type test of unmapped/support/BSMultiBoundSphere_fe5570.cpp, itself adapted from momusdigital/f4_decomp@ac7151ed).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfcecc0 BSMultiBoundAABB::CheckBound
// CI hash: 0xfcecc0 ?CheckBound@BSMultiBoundAABB@@UEBAIAEBVBSMultiBound@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_7_f2.cpp:87 (through unmapped/support/BSMultiBoundSphere_fe5570.cpp)
// Adapted bodies: the choice of branch by shape type in BSMultiBoundAABB::CheckBound, and IsBoxShape, from unmapped/support/BSMultiBoundSphere_fe5570.cpp (CC0-1.0 sibling above); the tests inside the branches are original.
#include "BSMultiBoundAABB_fcecc0.h"

// Tells how the other bound lies to this box: 0 when it is not accepted, 1 when it only overlaps, 2 when it is wholly inside.
// A turned box is either wholly inside or not accepted.
std::uint32_t BSMultiBoundAABB::CheckBound(const BSMultiBound& a_targetBound) const
{
    const std::uint32_t type = a_targetBound.data->GetType();
    if (type == 2 && !static_cast<const BSMultiBoundOBB*>(a_targetBound.data.get())->unk64) {
        const BSMultiBoundOBB* box = static_cast<const BSMultiBoundOBB*>(a_targetBound.data.get());
        if (!BSMultiBoundAABB::GetWithinPoint(box->center)) {
            return 0;
        }
        NiPoint3 corners[8];
        box->Functionfcf840(corners);
        for (int i = 0; i < 8; ++i) {
            const NiPoint3 offset = corners[i] - center;
            if (fabsf(offset.x) - size.x > 0.01f) {
                return 0;
            }
            if (fabsf(offset.y) - size.y > 0.01f) {
                return 0;
            }
            if (fabsf(offset.z) - size.z > 0.01f) {
                return 0;
            }
        }
        return 2;
    } else if (IsBoxShape(type)) {
        // An aligned box, or a turned one that is flagged as aligned: compare the distances along each axis.
        const BSMultiBoundAABB* box = static_cast<const BSMultiBoundAABB*>(a_targetBound.data.get());
        NiPoint3 distance = center - box->center;
        distance.x = fabsf(distance.x) - size.x;
        distance.y = fabsf(distance.y) - size.y;
        distance.z = fabsf(distance.z) - size.z;
        if (distance.x > box->size.x || distance.y > box->size.y || distance.z > box->size.z) {
            return 0;
        }
        if (distance.x <= -box->size.x && distance.y <= -box->size.y && distance.z <= -box->size.z) {
            return 2;
        }
        return 1;
    } else if (type == 3) {
        const BSMultiBoundShape* shape = a_targetBound.data.get();
        NiBound sphere;
        shape->GetNiBound(sphere);
        return CheckBound(sphere);
    }
    return 0;
}
