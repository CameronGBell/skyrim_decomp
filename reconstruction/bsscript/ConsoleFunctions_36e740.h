// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; FO3 and FO4 sibling resemblances named below; labelled there: skyrim_shared/conditions/Script.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422; TestBit resembles that helper, found by the similarity scan after drafting (the upstream body was not opened while drafting and nothing was adapted from it).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (CC0-1.0); TestBit resembles that helper, found the same way; nothing was adapted from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleCollision: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the TESForm member at 0x10 (RE/T/TESForm.h)
// TESObjectREFR::kCollisionsDisabledBit: GUESS(low); the bit number of CommonLibSSE-NG's TESObjectREFR::RecordFlags::kCollisionsDisabled
// TESObjectREFR::Function1e6030, a_disable: GUESS(low); sets or clears the collisions-disabled flag of the reference; the merged unit skyrim_shared/actors/PlayerCharacter.cpp declares this address on PlayerCharacter, but the reference here need not be the player
// TESObjectREFR::unk00, TESObjectREFR::Slot00, a_flags, a_bit: GUESS(low)
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16)
// TES: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the call this command makes
// TES::FlipCollision: GUESS(low); named as in the merged unit bsmain/TES_1a7270.h
// g_tes32303b8: GUESS(low); the merged unit bsmain/TES_1a4c20.h uses the same name
// gToggleState: GUESS(low); the flag the world collision toggle flips, named as in the merged unit bsmain/TES_1a7270.h
// g_format1840600: GUESS(low); the message that reports the new state
// g_string17f40fc, g_string17f4100: GUESS(low); the two state words printed, as named in the merged unit bsscript/ConsoleFunctions_36e660.h
// ConsoleLog, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70, Script: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/conditions/Script.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kCollisionsDisabledBit = 4;

    virtual void Slot00();  // 00

    void Function1e6030(bool a_disable);  // compared callee: 0x1e6030

    std::uint8_t  unk00[0x8];  // 08
    std::uint32_t formFlags;   // 10
};
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "TESObjectREFR::formFlags offset");

class TES
{
public:
    void FlipCollision();  // compared callee: 0x1a7270
};

extern TES*       g_tes32303b8;
extern bool       gToggleState;
extern const char g_format1840600[];
extern const char g_string17f40fc[];
extern const char g_string17f4100[];

class ConsoleFunctions
{
public:
    static bool ToggleCollision(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                ScriptLocals*, double&, std::uint32_t&);
};
