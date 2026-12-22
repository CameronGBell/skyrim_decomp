// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x370d70 ConsoleFunctions::ToggleHighProcess
// Adapted bodies: none
#include "ConsoleFunctions_370d70.h"

// Flips whether high-process actors are processed and, in console mode, prints the new state. When processing is now
// off, the process lists are told about it. Always returns true.
bool ConsoleFunctions::ToggleHighProcess(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                         ScriptLocals*, double&, std::uint32_t&)
{
    g_processLists219e570->processHigh = !g_processLists219e570->processHigh;
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1840a28, g_processLists219e570->processHigh ? g_string17f4100 : g_string17f40fc);
    }
    if (!g_processLists219e570->processHigh) {
        g_processLists219e570->Function780f20();
    }
    return true;
}
