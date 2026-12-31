// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community headers, through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xff36e0 (reconstruction/unmapped/support/BSBoneMap_ff36e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10008d0 BSDecalPlacementVectorExtraData::CreateClone
// CI hash: 0x10008d0 ?CreateClone@BSDecalPlacementVectorExtraData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the compared body, from the merged 0xff36e0 (reconstruction/unmapped/support/BSBoneMap_ff36e0.cpp)
#include "BSDecalPlacementVectorExtraData_10008d0.h"

// Makes an empty object of the same class and copies the members into it.
NiObject* BSDecalPlacementVectorExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    BSDecalPlacementVectorExtraData* clone = new BSDecalPlacementVectorExtraData();
    CopyMembers10009b0(clone, a_cloning);
    return clone;
}
