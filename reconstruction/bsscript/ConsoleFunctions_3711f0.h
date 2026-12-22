// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleScripts: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Script::GetProcessScripts, Script::SetProcessScripts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); static members of RE::Script (RE/S/Script.h), declared as in the merged header bsscript/Script.h
// SkyrimVM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// SkyrimVM::IsFrozen, SkyrimVM::SetFrozen: GUESS(low); named as in the merged units bsscript/SkyrimVM_9daf60.h and bsscript/SkyrimVM_9daee0.h
// g_skyrimVM21a36e0: GUESS(low); the script virtual machine, as named in the merged unit skyrim_shared/saveload/BGSSaveLoadManager_627590.h
// vm, log: GUESS(low)
// g_format18414d8: GUESS(low); the message that reports the new state
// g_string1841490, g_string18414a0: GUESS(low); the two state words printed for enabled and disabled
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

class Script
{
public:
    static void SetProcessScripts(bool);  // compared callee: 0x346390
    static bool GetProcessScripts();      // compared callee: 0x3463a0
};

class SkyrimVM
{
public:
    bool IsFrozen() const;  // compared callee: 0x9daf60
    void SetFrozen(bool);   // compared callee: 0x9daee0
};

extern SkyrimVM*   g_skyrimVM21a36e0;
extern ConsoleLog* g_31dfb70;
extern const char  g_format18414d8[];
extern const char  g_string1841490[];
extern const char  g_string18414a0[];

class ConsoleFunctions
{
public:
    static bool ToggleScripts(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                              TESObjectREFR*, Script*, ScriptLocals*, double&,
                              std::uint32_t&);
};
