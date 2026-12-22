// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsLocationLoaded: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSLocation::loadedCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); loadedCount at 0xC8 (RE/B/BGSLocation.h)
// g_format1838ba0: GUESS(low); the format the result is printed with
// BGSLocation::unk00, a_thisObj, a_param1, a_param2, a_result, location: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class TESObjectREFR
{
public:
};

class BGSLocation
{
public:
    std::uint8_t          unk00[0xC8];  // 00
    volatile std::int32_t loadedCount;  // C8; volatile: CommonLibSSE-NG declares this counter volatile (RE/B/BGSLocation.h)
};
static_assert(offsetof(BGSLocation, loadedCount) == 0xC8, "BGSLocation::loadedCount offset");

extern const char g_format1838ba0[];

class ConditionFunctions
{
public:
    static bool IsLocationLoaded(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
