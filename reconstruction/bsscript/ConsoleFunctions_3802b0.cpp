// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3802b0 ConsoleFunctions::ToggleEarlyZ
// Adapted bodies: none
#include "ConsoleFunctions_3802b0.h"

// Flips the early-Z flag and prints on when the flag is now clear and off when it is now set. Always returns true.
bool ConsoleFunctions::ToggleEarlyZ(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                    ScriptLocals*, double&, std::uint32_t&)
{
    g_bool3336405 = !g_bool3336405;
    // Spelled as a test of the cleared flag; the reversed spelling compiles differently.
    g_31dfb70->Function90f1b0(g_format1844120, !g_bool3336405 ? g_string1840898 : g_string184089c);
    return true;
}
