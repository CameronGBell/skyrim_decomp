// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; public Fallout 4 sibling; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESObjectCELL, parentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// location: STANDIN GUESS(low)
// Character::Function672670, Character::Function2f5860, Character::Function685a30, TESObjectCELL::HasWater, g_value1b5be6c, g_value182d624, unk00: STANDIN GUESS(low)
// TESObjectCELL::cellFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30081 (TESObjectCELL::HasWater resembles it; not opened while drafting; nothing adapted)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

class TESObjectCELL
{
public:
    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t cellFlags;    // 40; bit 1 is read as has-water

    bool HasWater() const { return (cellFlags >> 1) & 1; }
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

extern float g_value1b5be6c;
extern float g_value182d624;

class Character
{
public:
    float Function2f5860() const;
    float Function685a30() const;
    void  Function672670(NiPoint3& a_position) const;

    std::uint8_t   unk00[0x54];  // 00
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(Character, location) == 0x54, "Character::location offset");
static_assert(offsetof(Character, parentCell) == 0x60, "Character::parentCell offset");
