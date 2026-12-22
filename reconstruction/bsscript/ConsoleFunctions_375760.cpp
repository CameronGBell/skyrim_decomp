// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x375760 ConsoleFunctions::ToggleTrees
// Adapted bodies: none
#include "ConsoleFunctions_375760.h"

// Flips the tree flag through its setter and prints which of the two states it is now in. Always returns true.
bool ConsoleFunctions::ToggleTrees(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                   ScriptLocals*, double&, std::uint32_t&)
{
    g_obj219e5d8->Function43f9d0(!g_obj219e5d8->unk01);
    g_31dfb70->Function90f1b0(g_format1841128, g_obj219e5d8->unk01 ? g_string1841118 : g_string18410d4);
    return true;
}
