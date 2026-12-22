// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::TogglePrecipitationOcclusionMap: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Obj40ed70, Obj40ed70::ToggleFlags, g_flagA40ed70: from unmapped/support/Obj40ed70.h, labelled there
// g_string1840898, g_string184089c: GUESS(low); the two state words printed for on and off
// g_format18440b8: GUESS(low); the message that reports the new state
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../unmapped/support/Obj40ed70.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

extern ConsoleLog* g_31dfb70;
extern const char  g_string1840898[];
extern const char  g_string184089c[];
extern const char  g_format18440b8[];

class ConsoleFunctions
{
public:
    static bool TogglePrecipitationOcclusionMap(const SCRIPT_PARAMETER*, ScriptData*,
                                                TESObjectREFR*, TESObjectREFR*, Script*,
                                                ScriptLocals*, double&, std::uint32_t&);
};
