// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37bf90 ConsoleFunctions::FunctionToggleVolumetricLighting
// Adapted bodies: none
#include "ConsoleFunctions_37bf90.h"

// Flips the volumetric lighting flag, copies the new state into the mirrored flag, clears a second flag, and prints
// whether volumetric lighting is now enabled or disabled. Always returns true.
bool ConsoleFunctions::FunctionToggleVolumetricLighting(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*,
                                                        Script*, ScriptLocals*, double&, std::uint32_t&)
{
    const bool enabled = !g_bool3435f44;
    g_bool3435f44 = enabled;
    g_global333d40a0->settings170->flag08 = enabled;
    g_bool34364c9 = false;
    g_31dfb70->Function90f1b0(g_format1842830, enabled ? g_string1842800 : g_string1842808);
    return true;
}
