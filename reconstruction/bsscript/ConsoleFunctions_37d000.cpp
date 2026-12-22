// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37d000 ConsoleFunctions::ToggleDOF
// Adapted bodies: none
#include "ConsoleFunctions_37d000.h"

// Flips the depth of field effect's enabled flag, then prints whether it is now on or off. Always returns true.
bool ConsoleFunctions::ToggleDOF(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                 ScriptLocals*, double&, std::uint32_t&)
{
    const bool enable = !GetDepthOfField()->enabled;
    GetDepthOfField()->enabled = enable;
    g_31dfb70->Function90f1b0(g_format1843688, GetDepthOfField()->enabled ? g_string1840898 : g_string184089c);
    return true;
}
