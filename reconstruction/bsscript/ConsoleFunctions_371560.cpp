// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x371560 ConsoleFunctions::ToggleEmotions
// Adapted bodies: none
#include "ConsoleFunctions_371560.h"

// Flips the emotion flag and prints whether it is now enabled or disabled. Always returns true.
bool ConsoleFunctions::ToggleEmotions(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                      ScriptLocals*, double&, std::uint32_t&)
{
    g_global219e5e0->flag08 = !g_global219e5e0->flag08;
    g_31dfb70->Function90f1b0(g_format18415d8, g_global219e5e0->flag08 ? g_string18414f0 : g_string1841500);
    return true;
}
