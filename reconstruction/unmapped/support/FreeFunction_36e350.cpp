// Source exposure: mixed (the pinned image listing; the image's console command table; community declarations through ConsoleFunctions_371260.h and PlayerCharacter_69f950.h).
// Code origin: twin of 0x36e290 (reconstruction/unmapped/support/FreeFunction_36e290): source copied, switch, texts and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36e350 ToggleImmortalMode
// CI hash: 0x36e350 ?ToggleImmortalMode@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: the copied body of 0x36e290
#include "FreeFunction_36e350.h"

// Handles the console command: flips immortal mode and prints the new state.
bool ToggleImmortalMode(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*, double&,
                        std::uint32_t&)
{
    PlayerCharacter::Function74a4e0(!PlayerCharacter::Function74a4f0());
    ConsoleLog* console = g_31dfb70;
    console->Function90f1b0(k_18414c0, PlayerCharacter::Function74a4f0() ? g_string1841490 : g_string18414a0);
    return true;
}
