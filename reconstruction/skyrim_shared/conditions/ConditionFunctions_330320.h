// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetWithinDistance: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetWithinDistance
// TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name as in the merged unit skyrim_shared/refs/TESObjectREFR.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through skyrim/ai/Actor.h
// a_other, a_thisObj, a_distance, a_result: GUESS(low)
// g_format1836d40: GUESS(low); the format the console line is printed with
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"
#include "../../skyrim/ai/Actor.h"

extern const char g_format1836d40[];

class ConditionFunctions
{
public:
    static bool GetWithinDistance(TESObjectREFR* a_thisObj, void* a_other, void* a_distance, double& a_result);
};
