// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::HasMagicEffectKeyword: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR, BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::HasEffectKeyword, keyword: GUESS(low); the name and signature the merged unit skyrim_shared/refs/TESObjectREFR_2e6670.h gives the callee
// g_format18384a0: GUESS(low); the format the result is printed with
// a_thisObj, a_param1, a_result: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "Script.h"

class BGSKeyword;

class TESObjectREFR
{
public:
    bool HasEffectKeyword(BGSKeyword* keyword);  // compared callee: 0x2e6670
};

extern const char g_format18384a0[];

class ConditionFunctions
{
public:
    static bool HasMagicEffectKeyword(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
