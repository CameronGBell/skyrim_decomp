// Source exposure: mixed (the pinned image listing; the image's console command table; community declarations through ConsoleFunctions_371260.h).
// Code origin: written from the pinned image listing after the similar handler 0x36e200 (reconstruction/unmapped/support/FreeFunction_36e200), whose print of the new state it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36e290 ToggleMagicStats
// CI hash: 0x36e290 ?ToggleMagicStats@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: the print of the new state, from 0x36e200
#include "FreeFunction_36e290.h"

// Handles the console command: flips the magic statistics switch and prints the new state.
bool ToggleMagicStats(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*, double&,
                      std::uint32_t&)
{
    Set153570(!Get153580());
    ConsoleLog* console = g_31dfb70;
    console->Function90f1b0(k_1840650, Get153580() ? k_183f218 : k_183f220);
    return true;
}
