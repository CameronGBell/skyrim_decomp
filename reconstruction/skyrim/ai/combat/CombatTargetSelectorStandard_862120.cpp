// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x862120 CombatTargetSelectorStandard::SaveGame
// CI hash: 0x862120 ?SaveGame@CombatTargetSelectorStandard@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatTargetSelectorStandard_862120.h"

// Writes what every target selector saves, then the timer.
void CombatTargetSelectorStandard::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatTargetSelector::SaveGame(a_buffer);
    unk28.SaveGame(a_buffer);
}
