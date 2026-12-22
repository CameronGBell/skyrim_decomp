// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleTrees: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Obj43f9d0, Obj43f9d0::Function43f9d0, Obj43f9d0::unk01: from unmapped/support/Obj43f9d0.h, labelled there
// g_obj219e5d8: GUESS(low); the object whose tree-culling flag the command flips
// g_format1841128: GUESS(low); the message that reports the new state
// g_string1841118, g_string18410d4: GUESS(low); the two state words printed for a set and a clear flag
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../unmapped/support/Obj43f9d0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

extern Obj43f9d0*  g_obj219e5d8;
extern ConsoleLog* g_31dfb70;
extern const char  g_format1841128[];
extern const char  g_string1841118[];
extern const char  g_string18410d4[];

class ConsoleFunctions
{
public:
    static bool ToggleTrees(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                            TESObjectREFR*, Script*, ScriptLocals*, double&,
                            std::uint32_t&);
};
