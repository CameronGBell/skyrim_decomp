// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form test follows the merged 0x229570 (reconstruction/skyrim_shared/inventory/InventoryEntryData_229570.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, only what this function reads
// TESObjectARMO::armorRating, kArmorFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData_2295e0: GUESS(low) STANDIN; a view of the merged InventoryEntryData
// Function2295e0, Function421ab0, TESObjectARMO::unk1B, RoundUp, a_temper, a_armor, a_base, a_bonus, a_value, rating, whole: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "InventoryEntryData_229570.h"

// The form type of armor.
constexpr std::uint8_t kArmorFormType = 0x1A;

class TESObjectARMO : public TESBoundObject
{
public:
    std::uint8_t  unk1B[0x1E5];  // 01B
    std::uint16_t armorRating;   // 200; in hundredths
};
static_assert(offsetof(TESObjectARMO, armorRating) == 0x200, "armorRating offset");

// callee at 0x421ab0: the rating that tempering adds to a piece of armor
float Function421ab0(float a_temper, const TESObjectARMO* a_armor);

// Rounds up to a whole number.
inline float RoundUp(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return whole - a_value >= 0.0f ? whole : whole + 1.0f;
}

// The merged InventoryEntryData does not declare this function.
class InventoryEntryData_2295e0 : public InventoryEntryData
{
public:
    float Function2295e0(float a_base, float a_bonus);  // compared: 0x2295e0
};
