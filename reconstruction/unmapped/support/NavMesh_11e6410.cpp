// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1410D3370: GUESS(low)
// 0x11e6410 NavMesh::sub_1410D3370
#include "NavMesh_11e6410.h"

// Iterates navmesh entries in reverse under memory context 0x4C using temporary scratch arrays.
void NavMesh::sub_1410D3370()
{
    NavMeshMemContextGuard memGuard(0x4C);
    NavMeshWorkArrays work;

    for (std::int32_t i = itemCountE0 - 1; i != -1; --i)
    {
        ProcessNavMeshItem(i, &work);
    }
}
