// Source exposure: mixed (this project's unit for 0x870740; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorSpawnParallel_870a80: GUESS(low) STANDIN
// LoadGame, a_buffer, spawnCount, LoadItems, a_self, context, count, ready, i, slot: GUESS(low)
// Owner_870740, LoadBuffer_870740, LoadDataEndian, header18, ThreadContext_870740, g_tlsContext_870740, LoadCount, size10, cap08, Allocate, Item_870740, Grow, data00, subB158, Init, subA138, LoadItem_870740: from the included headers, labelled there
#pragma once

#include "FreeFunction_870740.h"

#include <cstddef>
#include <cstdint>

// guess: the class CombatBehaviorSpawnParallel. The merged skyrim/ai/combat/CombatBehaviorSpawnParallel_8709c0.h has it with the function
// that writes the same three members to a saved game, and CombatBehaviorSpawnParallel_8708a0.h beside it, which names the last member, has
// the one that starts the threads. Neither view is used, because the steps for reading the threads are here those
// of the merged FreeFunction_870740.h, which has an array, a thread and a buffer type of its own.
struct CombatBehaviorSpawnParallel_870a80 : public Owner_870740
{
    void LoadGame(LoadBuffer_870740* a_buffer);  // compared: 0x870a80

    std::uint32_t spawnCount;  // 20
};
static_assert(sizeof(CombatBehaviorSpawnParallel_870a80) == 0x28, "CombatBehaviorSpawnParallel_870a80 size");
