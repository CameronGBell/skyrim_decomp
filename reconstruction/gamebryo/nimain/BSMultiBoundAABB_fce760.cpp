// Source exposure: mixed (community headers, symbol tables, and the pinned image listing; CrashLogger PDB names; through BSMultiBound_fcdb70.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfce760 BSMultiBoundAABB::CreateClone
// CI hash: 0xfce760 ?CreateClone@BSMultiBoundAABB@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xfcead0 BSMultiBoundAABB::Functionfcead0
// CI hash: 0xfcead0 ?Functionfcead0@BSMultiBoundAABB@@QEBAXPEAUNiPoint3@@@Z
// 0xfcef10 BSMultiBoundAABB::WithinFrustum
// CI hash: 0xfcef10 ?WithinFrustum@BSMultiBoundAABB@@UEBA_NAEBUNiFrustumPlanes@@@Z
#include "BSMultiBoundAABB_fce760.h"

// Makes a box of the same size at the same place.
NiObject* BSMultiBoundAABB::CreateClone(NiCloningProcess& a_cloning)
{
    BSMultiBoundAABB* copy = new BSMultiBoundAABB();
    CopyMembers(copy, a_cloning);
    copy->SetCenter(center);
    copy->size = size;
    return copy;
}

void BSMultiBoundAABB::Functionfcead0(NiPoint3* a_vertices) const
{
    const float maxX = center.x + size.x;
    const float minX = center.x - size.x;
    const float maxY = center.y + size.y;
    const float minY = center.y - size.y;
    const float maxZ = center.z + size.z;
    const float minZ = center.z - size.z;

    a_vertices[0].x = maxX;
    a_vertices[0].y = maxY;
    a_vertices[0].z = maxZ;
    a_vertices[1].x = maxX;
    a_vertices[1].y = maxY;
    a_vertices[1].z = minZ;
    a_vertices[2].x = maxX;
    a_vertices[2].y = minY;
    a_vertices[2].z = maxZ;
    a_vertices[3].x = maxX;
    a_vertices[3].y = minY;
    a_vertices[3].z = minZ;
    a_vertices[4].x = minX;
    a_vertices[4].y = maxY;
    a_vertices[4].z = maxZ;
    a_vertices[5].x = minX;
    a_vertices[5].y = maxY;
    a_vertices[5].z = minZ;
    a_vertices[6].x = minX;
    a_vertices[6].y = minY;
    a_vertices[6].z = maxZ;
    a_vertices[7].x = minX;
    a_vertices[7].y = minY;
    a_vertices[7].z = minZ;
}

// Says whether any part of the box may be inside: false when one active plane has all corners behind it. A flat box is
// tested with four corners.
bool BSMultiBoundAABB::WithinFrustum(const NiFrustumPlanes& a_planes) const
{
    bool result = true;
    if (a_planes.activePlanes != 0) {
        const bool flat = (size.z == 0.0f);
        NiPoint3 verts[8];
        Functionfcead0(verts);

        for (std::int32_t i = 0; i < 6; ++i) {
            if (a_planes.IsPlaneActivePreShifted(static_cast<std::uint32_t>(i))) {
                bool allNegative = true;
                for (std::int32_t j = 0; j < 8; ++j) {
                    if (!flat || (j & 1) != 0) {
                        if (a_planes.cullingPlanes[i].WhichSide(verts[j]) != 2) {
                            allNegative = false;
                            break;
                        }
                    }
                }
                if (allNegative) {
                    result = false;
                    break;
                }
            }
        }
    }

    return result;
}
