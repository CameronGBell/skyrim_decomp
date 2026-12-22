// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetIgnoreFriendlyHits: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj, a_result: GUESS(low); named after the parameters of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it
// ConditionFunctions::GetIgnoreFriendlyHits: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetIgnoreFriendlyHits
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// g_format17f74c0: GUESS(low); the format the answer is printed with
// g_string183e838, g_string183e858: GUESS(low); the two answers printed for a set and a clear flag
// ignores: GUESS(low)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

class ConditionFunctions
{
public:
    static bool GetIgnoreFriendlyHits(TESObjectREFR*, void*, void*, double&);  // callee at 0x338540, not compared
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;
extern const char              g_format17f74c0[];
extern const char              g_string183e838[];
extern const char              g_string183e858[];

class GameFunctions
{
public:
    static bool GetIgnoreFriendlyHits(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*,
                                      Script*, ScriptLocals*, double& a_result, std::uint32_t&);
};
