// Source exposure: mixed (community headers; another repo unit; the pinned image listing).
// Code origin: original filter from the pinned image listing; TESForm comes from skyrim_shared/forms/TESForm.h, TESDataHandler from skyrim_shared/forms/TESDataHandler_1e6010.h, TESObjectREFR from FreeFunction_616740.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kReference, kActorCharacter, kHazard, kQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); after the FormType values Reference, ActorCharacter, PlacedHazard and Quest
// Function612d50, kBit18, kBit27, kBit28, kBit30, IsSet, SingleFlag, SaveChangeFlags612d50, raw, bits, unk00, bit18, unk13, bit27, bit28, unk1D, bit30, unk1F, a_flags, a_form: GUESS(low)
#pragma once

#include "FreeFunction_616740.h"

#include <cstddef>
#include <cstdint>

// Form type values: references run from kReference to kHazard.
constexpr std::uint8_t kReference = 61;
constexpr std::uint8_t kActorCharacter = 62;
constexpr std::uint8_t kHazard = 70;
constexpr std::uint8_t kQuest = 77;

// The set of changes recorded for a form, one bit each.
union SaveChangeFlags612d50
{
    std::uint32_t raw;
    struct
    {
        std::uint32_t unk00 : 18;
        std::uint32_t bit18 : 1;
        std::uint32_t unk13 : 8;
        std::uint32_t bit27 : 1;
        std::uint32_t bit28 : 1;
        std::uint32_t unk1D : 1;
        std::uint32_t bit30 : 1;
        std::uint32_t unk1F : 1;
    } bits;
};
static_assert(sizeof(SaveChangeFlags612d50) == 4, "SaveChangeFlags612d50 size");

// Bit positions of the flags this filter carries over.
constexpr std::uint32_t kBit18 = 18;
constexpr std::uint32_t kBit27 = 27;
constexpr std::uint32_t kBit28 = 28;
constexpr std::uint32_t kBit30 = 30;

// Says whether one flag bit is set.
inline bool IsSet(std::uint32_t a_value, std::uint32_t a_bit)
{
    return ((a_value >> a_bit) & 1) != 0;
}

// Returns the value with every bit but one cleared.
inline std::uint32_t SingleFlag(std::uint32_t a_value, std::uint32_t a_bit)
{
    return ((a_value >> a_bit) & 1) * (1u << a_bit);
}

bool Function612d50(SaveChangeFlags612d50* a_flags, TESForm* a_form);  // compared: 0x612d50
