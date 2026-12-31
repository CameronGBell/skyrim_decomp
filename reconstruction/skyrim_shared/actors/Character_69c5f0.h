// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the factions follows the twin 0x69c810 (skyrim_shared/actors/Character_69c810), whose header is included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction69c5f0, TESFaction69c5f0::majorCrime, TESFaction69c5f0::minorCrime: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESFaction69c5f0::unk60, TESFaction69c5f0::unkF8, FactionIterator69c5f0, FactionIterator69c5f0::position, a_position, a_other, Character69c5f0, Character69c5f0::Function69c5f0: GUESS(low)
// Character, TESFaction and the faction visitor: from the included headers, labelled there
// Adapted bodies: the compared body, from its twin 0x69c810 (skyrim_shared/actors/Character_69c810)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Character_69c810.h"

// The merged faction view ends before the crime counters, which are added here.
class TESFaction69c5f0 : public TESFaction
{
public:
    std::uint8_t unk60[0x90];  // 60
    std::int32_t majorCrime;   // F0
    std::int32_t minorCrime;   // F4
    std::uint8_t unkF8[0x8];   // F8
};
static_assert(offsetof(TESFaction69c5f0, majorCrime) == 0xF0, "TESFaction69c5f0::majorCrime offset");
static_assert(sizeof(TESFaction69c5f0) == 0x100, "TESFaction69c5f0 size");

// A position in the visitor's list of factions; the merged visitor hands out plain pointers.
class FactionIterator69c5f0
{
public:
    explicit FactionIterator69c5f0(TESFaction** a_position) : position(a_position) {}

    bool operator!=(const FactionIterator69c5f0& a_other) const { return position != a_other.position; }

    FactionIterator69c5f0& operator++()
    {
        ++position;
        return *this;
    }

    TESFaction* operator*() const { return *position; }

    TESFaction** position;  // 00
};

// The merged Character with the sum of its factions' minor crime counters, which that class lacks.
class Character69c5f0 : public Character
{
public:
    std::int32_t Function69c5f0();  // compared: 0x69c5f0
};
