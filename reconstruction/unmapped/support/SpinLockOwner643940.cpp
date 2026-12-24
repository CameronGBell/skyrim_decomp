// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; SpinLockWord declared in the included unit).
// Code origin: original reconstruction from the pinned image listing, following the guard pattern of reconstruction/skyrim_shared/pathfinding/NavMeshObstacleManager_4d4510.h; the lock and the counter sit at other offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x643940 SpinLockOwner643940::Function643940
// CI hash: 0x643940 ?Function643940@SpinLockOwner643940@@QEAAIXZ
// Adapted bodies: the Guard class follows NavMeshObstacleManager::Guard (skyrim_shared/pathfinding/NavMeshObstacleManager_4d4510.h)
#include "SpinLockOwner643940.h"

// Reads one counter while holding the lock of the owner.
std::uint32_t SpinLockOwner643940::Function643940()
{
    Guard guard(this);
    return countValue;
}
