// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aee30 TESObjectLAND::Function2aee30
// Adapted bodies: none
// TESObjectLAND, TESObjectCELL, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2aee30, Unk_2bf880, flags, quadrants, LandQuadrant, unk94, unk98, g_landFlags: GUESS(low)
// IsQuadrantHidden: GUESS(low); the merged Function2aee30 sets the lowest quadrant flag on the same condition
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

extern std::uint32_t g_landFlags;  // 0x31DEF28

// Partial stand-in for the parent cell: only the call target and the two words the
// size comparison reads are declared.
class TESObjectCELL : public TESForm
{
public:
    bool Unk_2bf880(std::uint32_t a_index);  // callee at 0x2bf880

    std::uint8_t unknown20[0x74];  // 20
    std::uint32_t unk94;          // 94
    std::uint32_t unk98;          // 98
};
static_assert(offsetof(TESObjectCELL, unk94) == 0x94, "cell unk94 offset");
static_assert(offsetof(TESObjectCELL, unk98) == 0x98, "cell unk98 offset");

// One of the entries a land object keeps behind its quadrant array.
struct LandQuadrant
{
    std::uint8_t unknown00[0xF4];  // 00
    std::uint32_t flags;           // F4
};
static_assert(offsetof(LandQuadrant, flags) == 0xF4, "quadrant flags offset");

class TESObjectLAND : public TESForm
{
public:
    bool IsQuadrantHidden(std::uint32_t a_index);  // compared: 0x2aedd0
    void Function2aee30();  // compared: 0x2aee30

    std::uint8_t unknown20[0x8];  // 20
    std::uint32_t flags;          // 28
    std::uint32_t unk2C;          // 2C
    TESObjectCELL* parentCell;    // 30
    std::uint8_t unknown38[0x8];   // 38
    LandQuadrant** quadrants;     // 40
};
static_assert(offsetof(TESObjectLAND, flags) == 0x28, "land flags offset");
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "parent cell offset");
static_assert(offsetof(TESObjectLAND, quadrants) == 0x40, "quadrant array offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
