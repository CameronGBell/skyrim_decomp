// Source exposure: mixed (the pinned image listing; the image's console command table; community declarations through ConsoleFunctions_371260.h).
// Code origin: twin of 0x36e290 (reconstruction/unmapped/support/FreeFunction_36e290): source copied, switch, texts and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37d080 ToggleDDOF
// CI hash: 0x37d080 ?ToggleDDOF@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: the copied body of 0x36e290
#include "FreeFunction_37d080.h"

// Handles the console command: flips the DDOF switch and prints the new state.
bool ToggleDDOF(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*, double&,
                std::uint32_t&)
{
    Set74a6d0(!Get74a6e0());
    ConsoleLog* console = g_31dfb70;
    console->Function90f1b0(k_18436a8, Get74a6e0() ? k_1840898 : k_184089c);
    return true;
}
