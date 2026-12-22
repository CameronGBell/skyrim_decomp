// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x376650 ConsoleFunctions::RenderTestHere
// Adapted bodies: none
#include "ConsoleFunctions_376650.h"

// When the player is in a cell, runs the cell test there at the world position of the player's 3D object (what the
// callee does is a guess from the command name) and prints that it finished; otherwise prints a failure message. The
// 3D object is not checked for null. Always returns true.
bool ConsoleFunctions::RenderTestHere(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                      ScriptLocals*, double&, std::uint32_t&)
{
    if (g_player3230778->parentCell) {
        NiPoint3 point;
        point = g_player3230778->Get3D2()->world.translate;
        g_player3230778->parentCell->Function2c5fb0(nullptr, &point);
        g_31dfb70->Function90f1b0(g_format1841528);
        return true;
    }
    g_31dfb70->Function90f1b0(g_format1841568);
    return true;
}
