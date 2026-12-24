// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; SpinLockWord declared in the included unit).
// Code origin: original reconstruction from the pinned image listing, following the guard pattern of reconstruction/skyrim_shared/pathfinding/NavMeshObstacleManager_4d4510.h; the lock and the counter sit at other offsets.
// SPDX-License-Identifier: CC0-1.0
// SpinLockOwner643940, Function643940, countValue, lock, Guard, unk00, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/NavMeshObstacleManager_4d4510.h"

class SpinLockOwner643940
{
public:
    class Guard
    {
    public:
        explicit Guard(SpinLockOwner643940* owner) : manager(owner)
        {
            manager->lock.Acquire1b4d80(0);
        }
        ~Guard()
        {
            manager->lock.Release();
        }

    private:
        SpinLockOwner643940* manager;
    };

    // Reads one counter while holding the owner's lock.
    std::uint32_t Function643940();

    std::uint8_t  unk00[0x18];   // 00, never touched by this function
    SpinLockWord  lock;          // 18
    std::uint8_t  unk20[0x4];    // 20, never touched by this function
    std::uint32_t countValue;    // 24
};
static_assert(offsetof(SpinLockOwner643940, lock) == 0x18, "SpinLockOwner643940::lock offset");
static_assert(offsetof(SpinLockOwner643940, countValue) == 0x24, "SpinLockOwner643940::countValue offset");
