// Source exposure: mixed (this project's unit for 0x17ffd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LoadReferenceHandle17a940: GUESS(low); the name that the merged FleePackage_7bb4b0.h gives it
// SavedState_8dc7e0: GUESS(low) STANDIN
// LoadVariable637e10, a_buffer, a_handle, reference, unk04, place, unk20, unk2C, others, entry: GUESS(low)
// BGSLoadGameBuffer, ObjectRefHandle, LoadGame, BGSWorldLocation, AITimer, timer, KeyArray_17ffd0, LoadValue, count, SetSize, i, ArrayKey_17ffd0, keys, key: from the included headers, labelled there
#pragma once

#include "KeyArray_17ffd0.h"
#include "skyrim/ai/combat/CombatBehaviorSearch.h"

#include <cstdint>

// guess: reads a number that was written in as few bytes as it needs
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // callee at 0x637e10

// Reads a saved form and stores the handle of the reference it is.
bool LoadReferenceHandle17a940(BGSLoadGameBuffer* a_buffer, ObjectRefHandle* a_handle);  // callee at 0x17a940

// guess: what one combat state has saved: a reference, a place, a time and further references with a number each.
class SavedState_8dc7e0
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x8dc7e0

    ObjectRefHandle    reference;  // 00
    std::uint32_t      unk04;      // 04
    BGSWorldLocation   place;      // 08
    std::uint32_t      unk20;      // 20
    AITimer            timer;      // 24
    std::uint32_t      unk2C;      // 2C
    KeyArray_17ffd0<1> others;     // 30; the key is the handle of a reference
};
