// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MultiplyWithCarry, state, carry, index, TickSeed, g_random: GUESS(high); from the update at 0xe56d80
// BGSEquipSlot::InitializeDataComponent: CRASHLOGGER_PDB(59818@2026.10.24); conflicts with the observed use
// Holdere48d0: GUESS(high); unit-local tag for MultiplyWithCarry
#pragma once

#include <cstdint>

struct Holdere48d0
{
    explicit Holdere48d0(std::uint64_t a_seed);  // 0xe56f10
    std::uint32_t state[8];
    std::uint32_t carry;
    std::uint32_t index;
};
using MultiplyWithCarry = Holdere48d0;

std::uint64_t TickSeed();  // 0xdf0f70
extern MultiplyWithCarry g_random;
