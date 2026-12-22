// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetIgnoreFriendlyHits: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formFlags at 0x10 (RE/T/TESForm.h)
// kIgnoreFriendlyHitsBit: GUESS(low); the bit index of the NG record flag kIgnoreFriendlyHits (1 << 20, RE/T/TESObjectREFR.h)
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value, as the merged unit skyrim_shared/actors/Actor_671af0.h has it
// TESForm::unk08, TESForm::unk14, TESObjectREFR::unk20, a_thisObj, a_param1, a_param2, a_result, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The bit of a reference's form flags that makes it ignore hits from friends.
constexpr std::uint32_t kIgnoreFriendlyHitsBit = 20;

// Returns whether the given bit of the flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x8];   // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0xC];   // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ConditionFunctions
{
public:
    static bool GetIgnoreFriendlyHits(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
