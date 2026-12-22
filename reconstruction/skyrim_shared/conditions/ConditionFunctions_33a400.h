// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetIsEditorLocation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// g_format1838510: GUESS(low); the format the result is printed with
// a_thisObj, a_param1, a_result, location: GUESS(low)
// TESObjectREFR, BGSLocation, BGSLocation::IsRefAtLocation: from skyrim_shared/world/BGSLocation_29a690.h, labelled there
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include "../world/BGSLocation_29a690.h"
#include "Script.h"

extern const char g_format1838510[];

class ConditionFunctions
{
public:
    static bool GetIsEditorLocation(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
