// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37f930 ConsoleFunctions::TogglePrecipitationOcclusionMap
// Adapted bodies: none
#include "ConsoleFunctions_37f930.h"

// Flips the precipitation occlusion map flag through its toggle helper and prints whether it is now on or off.
// Always returns true.
bool ConsoleFunctions::TogglePrecipitationOcclusionMap(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*,
                                                       Script*, ScriptLocals*, double&, std::uint32_t&)
{
    Obj40ed70::ToggleFlags();
    g_31dfb70->Function90f1b0(g_format18440b8, g_flagA40ed70 ? g_string1840898 : g_string184089c);
    return true;
}
