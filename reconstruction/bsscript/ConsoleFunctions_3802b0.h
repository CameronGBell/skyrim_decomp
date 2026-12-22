// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleEarlyZ: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// g_bool3336405: GUESS(low); the flag the command flips; the on word is printed when it becomes false, so it reads as a disable flag, a guess
// g_string1840898, g_string184089c: GUESS(low); the two state words printed for on and off
// g_format1844120: GUESS(low); the message that reports the new state
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

extern bool        g_bool3336405;
extern ConsoleLog* g_31dfb70;
extern const char  g_string1840898[];
extern const char  g_string184089c[];
extern const char  g_format1844120[];

class ConsoleFunctions
{
public:
    static bool ToggleEarlyZ(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                             TESObjectREFR*, Script*, ScriptLocals*, double&,
                             std::uint32_t&);
};
