// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleHighProcess: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// ProcessLists, ProcessLists::processHigh: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); processHigh at 0x08 as in RE/P/ProcessLists.h, reduced to that member
// ProcessLists::Function780f20: GUESS(low); the name of the merged unit skyrim/ai/ProcessLists_780f20.h
// ProcessLists::unk00: GUESS(low)
// g_processLists219e570: GUESS(low); the process lists pointer, as named in other merged units
// g_format1840a28: GUESS(low); the message that reports the new state
// g_string17f40fc, g_string17f4100: GUESS(low); the two state words printed, as named in the merged unit bsscript/ConsoleFunctions_36e660.h
// TESObjectREFR, Script, ConsoleLog, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/conditions/Script.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class ProcessLists
{
public:
    void Function780f20();  // compared callee: 0x780f20

    std::uint8_t unk00[0x8];  // 00
    bool         processHigh;  // 08
};
static_assert(offsetof(ProcessLists, processHigh) == 0x8, "ProcessLists::processHigh offset");

extern ProcessLists* g_processLists219e570;
extern const char    g_format1840a28[];
extern const char    g_string17f40fc[];
extern const char    g_string17f4100[];

class ConsoleFunctions
{
public:
    static bool ToggleHighProcess(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*,
                                  double&, std::uint32_t&);
};
