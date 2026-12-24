// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d240 GameFunctions::UpdateLevel
// Adapted bodies: none
#include "GameFunctions_35d240.h"

// Takes no parameters. While the player's member at 0x9C0 reports that it can go on (presumably a pending level-up),
// runs its two steps, the second with a false flag. In console mode, when the player's level rose, prints the old and
// the new level. Always returns true.
bool GameFunctions::UpdateLevel(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*,
                                double&, std::uint32_t&)
{
    const std::uint16_t oldLevel = g_player3230778->GetLevel();
    Holder9c0* const    holder = g_player3230778->holder9C0;
    while (holder->Function78e250()) {
        holder->Function78e270();
        holder->Function78e320(false);
    }
    const std::uint16_t newLevel = g_player3230778->GetLevel();
    if (newLevel > oldLevel && Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e628, oldLevel, newLevel);
    }
    return true;
}
