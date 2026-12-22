// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3765f0 ConsoleFunctions::RenderTestCell
// Adapted bodies: none
#include "ConsoleFunctions_3765f0.h"

// Runs the cell test on the player's cell (what the callee does is a guess from the command name) and prints that it
// finished, or prints a failure message when the player is in no cell. Always returns true.
bool ConsoleFunctions::RenderTestCell(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                      ScriptLocals*, double&, std::uint32_t&)
{
    TESObjectCELL* const cell = g_player3230778->parentCell;
    if (cell) {
        cell->Function2c5fb0(nullptr, nullptr);
        g_31dfb70->Function90f1b0(g_format1841528);
        return true;
    }
    g_31dfb70->Function90f1b0(g_format1841568);
    return true;
}
