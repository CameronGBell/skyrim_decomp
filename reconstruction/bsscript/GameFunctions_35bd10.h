// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetDefaultOpen: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj: GUESS(low); named like the parameter of CommonLibSSE-NG's Script::ParseParameters; only it and the result are read
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// g_format183e5c0: GUESS(low); the console message that prints the answer
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Obj336cc0, Obj336cc0::GetDefaultOpen, Ref336cc0: from unmapped/support/Obj336cc0.h, labelled there
#pragma once

#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../unmapped/support/Obj336cc0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e5c0[];

class GameFunctions
{
public:
    static bool GetDefaultOpen(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                               ScriptLocals*, double& a_result, std::uint32_t&);
};
