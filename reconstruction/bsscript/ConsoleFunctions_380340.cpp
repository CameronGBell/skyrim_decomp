// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x380340 ConsoleFunctions::TogglePostponeBlurryEffect
// Adapted bodies: none
#include "ConsoleFunctions_380340.h"

// Flips the postpone-blurry-effect flag and prints whether it is now on or off. Always returns true.
bool ConsoleFunctions::TogglePostponeBlurryEffect(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*,
                                                  Script*, ScriptLocals*, double&, std::uint32_t&)
{
    g_global333d40a0->flag210 = !g_global333d40a0->flag210;
    g_31dfb70->Function90f1b0(g_format1844180, g_global333d40a0->flag210 ? g_string1840898 : g_string184089c);
    return true;
}
