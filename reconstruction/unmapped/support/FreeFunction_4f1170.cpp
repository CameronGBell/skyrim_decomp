// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f1170 CreateNavMeshSearch4f1170
// CI hash: 0x4f1170 ?CreateNavMeshSearch4f1170@@YAPEAVNavMeshSearchSLPoint@@PEAXPEAUSearchArea4f1170@@00@Z
// Adapted bodies: none.
#include "FreeFunction_4f1170.h"

// Makes a search in memory that the caller provides.
NavMeshSearchSLPoint* CreateNavMeshSearch4f1170(void* a_memory, SearchArea4f1170* a_area, void* a_unk1E8, void* a_unk1E0)
{
    return new (a_memory) NavMeshSearchSLPoint(a_area, a_unk1E8, a_unk1E0);
}
