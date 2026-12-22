// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x64bba0 ChainExplosion::Revert_1405A8120
// Adapted bodies: none
#include "ChainExplosion_64bba0.h"

// Reverts the base explosion, clears dynamic array state, and resets handles and scale fields under tag 0x60.
void ChainExplosion::Revert_1405A8120(void* a_buf)
{
    ChainExplosionTagScope tagScope(0x60U);
    ExplosionBase::Revert(a_buf);
    dataArray.Clear();
    handleA = g_nullHandle;
    handleB = g_nullHandle;
    field194 = 0;
    scaleA = 1.0f;
    scaleB = 1.0f;
    activeFlag = false;
}
