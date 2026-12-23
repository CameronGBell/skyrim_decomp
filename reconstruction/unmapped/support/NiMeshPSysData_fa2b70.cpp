// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiMeshPSysData, NiMeshPSysData::CreateClone, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xfa2b70 NiMeshPSysData::CreateClone
#include "NiMeshPSysData_fa2b70.h"

// Allocates a cloned NiMeshPSysData under the memory context guard, copies members, and clones its mesh array.
NiMeshPSysData* NiMeshPSysData::CreateClone(NiCloningProcess& cloning)
{
    MeshPSysMemContextGuard memGuard(0x42u);
    NiMeshPSysData* clone = new NiMeshPSysData();
    CopyMembers(clone, cloning);
    clone->meshObjA8 = meshObjA8.ptr->CreateClone(cloning);
    clone->flagB0 = flagB0;
    return clone;
}
