// Source exposure: mixed (CrashLogger PDB names; community headers, through the merged NiExtraData_ef9aa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged gamebryo/nimain/NiExtraData_ef9aa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xff3a00 BSBoneMap::BSBoneMap
// CI hash: 0xff3a00 ??0BSBoneMap@@QEAA@PEAVNiAVObject@@@Z
// Adapted bodies: none
#include "BSBoneMap_ff3a00.h"

// Fills the map with the bones found from the given object down.
BSBoneMap::BSBoneMap(NiAVObject* a_root) : NiExtraData(kBoneMapName332e3e0)
{
    BoneCollectorff3a00 collector{ &bones };
    CollectBonesff3ea0(a_root, &collector);
}
