// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; declarations of gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h and gamebryo/nimain/NiNode_ee1330.h, labelled there; through them, CrashLogger PDB names, FO4 symbol-file names and sibling sources; the branch layout of gamebryo/nimain/BSMultiBoundAABB_fcecc0.cpp and the plane form of gamebryo/nimain/BSMultiBoundOBB_fd0510.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfcfd90 BSMultiBoundOBB::CheckBound
// CI hash: 0xfcfd90 ?CheckBound@BSMultiBoundOBB@@UEBAIAEBVBSMultiBound@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_7_f2.cpp:87 (through gamebryo/nimain/BSMultiBoundAABB_fcecc0.cpp)
// Adapted bodies: the choice of branch by shape type in BSMultiBoundOBB::CheckBound, and IsBoxShape, from gamebryo/nimain/BSMultiBoundAABB_fcecc0.cpp (CC0-1.0 sibling above); the planes through the center from gamebryo/nimain/BSMultiBoundOBB_fd0510.cpp, an original unit of this project; the rest is original.
#include "BSMultiBoundOBB_fcfd90.h"

// Tells how the other bound lies to this box: 0 when it is not accepted, 2 when it is wholly inside.
// Another box is accepted only when all of its corners lie between the faces of this one.
std::uint32_t BSMultiBoundOBB::CheckBound(const BSMultiBound& a_targetBound) const
{
    if (unk64) {
        return BSMultiBoundAABB::CheckBound(a_targetBound);
    }

    const std::uint32_t type = a_targetBound.data->GetType();
    if (type == 2 && !static_cast<const BSMultiBoundOBB*>(a_targetBound.data.get())->unk64) {
        const BSMultiBoundOBB* box = static_cast<const BSMultiBoundOBB*>(a_targetBound.data.get());
        NiPoint3 corners[8];
        box->Functionfcf840(corners);

        // The planes through the center, one across each axis of this box.
        NiPlane planes[3];
        for (int i = 0; i < 3; ++i) {
            const NiPoint3 axis = rotation.GetCol(i);
            planes[i].normal = axis;
            planes[i].constant = center.Dot(axis);
        }

        for (int i = 0; i < 8; ++i) {
            if (fabsf(planes[0].Distance(corners[i])) - size.x > 0.0f) {
                return 0;
            }
            if (fabsf(planes[1].Distance(corners[i])) - size.y > 0.0f) {
                return 0;
            }
            if (fabsf(planes[2].Distance(corners[i])) - size.z > 0.0f) {
                return 0;
            }
        }
        return 2;
    } else if (IsBoxShape(type)) {
        // An aligned box, or a turned one that is flagged as aligned.
        const BSMultiBoundAABB* box = static_cast<const BSMultiBoundAABB*>(a_targetBound.data.get());
        NiPoint3 corners[8];
        box->Functionfcead0(corners);

        NiPlane planes[3];
        for (int i = 0; i < 3; ++i) {
            const NiPoint3 axis = rotation.GetCol(i);
            planes[i].normal = axis;
            planes[i].constant = center.Dot(axis);
        }

        for (int i = 0; i < 8; ++i) {
            const NiPoint3& corner = corners[i];
            if (fabsf(planes[0].Distance(corner)) - size.x > 0.0f) {
                return 0;
            }
            if (fabsf(planes[1].Distance(corner)) - size.y > 0.0f) {
                return 0;
            }
            if (fabsf(planes[2].Distance(corner)) - size.z > 0.0f) {
                return 0;
            }
        }
        return 2;
    } else if (type == 3) {
        NiBound sphere;
        a_targetBound.data->GetNiBound(sphere);
        return CheckBound(sphere);
    }
    return 0;
}
