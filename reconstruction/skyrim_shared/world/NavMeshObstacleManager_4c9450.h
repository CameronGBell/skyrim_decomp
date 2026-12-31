// Source exposure: mixed (sibling sources, community declarations, CrashLogger PDB names and the image's run-time type information through the included headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: BSWriteLockGuard, from the merged bscore/BSReadWriteLock.h, after CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); BSWriteLockGuard is in the included bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0); BSWriteLockGuard is in the included bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleaseObstacleCuts, ReleaseObstacleCuts::operator(), ResetArray, a_formID, a_obstacles, a_array, a_functor, a_freeMemory, items, count, i, kObstacleMemContext, g_obstacleLock31ecc80: GUESS(low)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// NavMeshObstacleManager, BSNavmeshReferenceObstacleArray, BSNavmeshObstacleData: from skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h; ArrayData: from bscore/BSTArrayIterator_1daec0.h; AutoMemContext: from bscore/AutoMemContext.h; BSTScatterTable: from bscore/BSTHashMap_3dad50.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArrayIterator_1daec0.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h"
#include "../../bscore/BSReadWriteLock.h"

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

constexpr std::uint32_t kObstacleMemContext = 0x4F;

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80

// guess: is shown the obstacles of each placed object and undoes what they did to the navmeshes they touch
struct ReleaseObstacleCuts
{
    void operator()(const std::uint32_t& a_formID, const NiPointer<BSNavmeshReferenceObstacleArray>& a_obstacles) const;  // part of 0x4d1ce0
};

// noinline: own body at 0x4d1ce0, which 0x4c9450 calls
template <>
template <>
void BSTScatterTable<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>::KillTable(ReleaseObstacleCuts& a_functor, bool a_freeMemory);  // callee at 0x4d1ce0

// Empties an array and keeps its storage for the next use.
template <class T>
inline void ResetArray(BSTArray<T>& a_array)
{
    if (a_array.data) {
        a_array.size = 0;
    }
}

// Empties an array of counted pointers: each one drops its object, the storage is kept.
template <class T>
inline void ResetArray(BSTArray<NiPointer<T>>& a_array)
{
    NiPointer<T>* const items = ArrayData(a_array);
    if (items) {
        const std::uint32_t count = a_array.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~NiPointer<T>();
        }
        a_array.size = 0;
    }
}
