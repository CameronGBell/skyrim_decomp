// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37beb0 ConsoleFunctions::ReloadProjectedUVTextures
// Adapted bodies: none
#include "ConsoleFunctions_37beb0.h"

// Between the two renderer calls (presumably taking and releasing its lock), reloads the four projected texture slots
// from their paths, then prints a confirmation. Always returns true.
bool ConsoleFunctions::ReloadProjectedUVTextures(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                                 ScriptLocals*, double&, std::uint32_t&)
{
    g_renderer.Function1009cf0();
    Function14eb370(g_path1842720, g_texture33363a0);
    Function14eb370(g_path1842750, g_texture33363a8);
    Function14eb370(g_path1842780, g_texture33363b0);
    Function14eb370(g_path18427b0, g_texture33363b8);
    g_renderer.Function1009d10();
    g_31dfb70->Function90f1b0(g_format18427e0);
    return true;
}
