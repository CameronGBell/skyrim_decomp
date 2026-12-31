// Source exposure: mixed (community headers; the pinned image listing, sibling source, CrashLogger PDB names).
// Code origin: written from the listing and CrashLogger PDB declarations; see Adapted bodies
// Adapted bodies: TestBit, treated as adapted: the origin check reports similarity to the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// SPDX-License-Identifier: CC0-1.0
// g_calendarYear, g_calendarMonth, g_calendarDay, TestBit: GUESS(low)
// Actor, Actor::boolFlags: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::IsBribed_1405D1EB0: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::intimidateBribeDayStamp: CRASHLOGGER_PDB(59818@2026.10.24) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_calendarYear;
extern std::uint32_t g_calendarMonth;
extern std::int8_t   g_calendarDay;

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

static_assert(offsetof(Actor, intimidateBribeDayStamp) == 0x184, "Actor::intimidateBribeDayStamp offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
