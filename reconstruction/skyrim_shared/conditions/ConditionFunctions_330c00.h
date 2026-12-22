// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetScale: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::refScale, TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale at 0x98 for this runtime (RE/T/TESObjectREFR.h), GetScale declared as the merged unit skyrim_shared/refs/TESObjectREFR.h declares it
// TESObjectREFR::unk00, g_format1836f20, kScalePercent, a_thisObj, a_result, log: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class TESObjectREFR
{
public:
    float GetScale() const;  // compared callee: 0x2e6f30

    std::uint8_t  unk00[0x98];  // 00
    std::uint16_t refScale;     // 98
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");

extern const char g_format1836f20[];

class ConditionFunctions
{
public:
    static bool GetScale(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
