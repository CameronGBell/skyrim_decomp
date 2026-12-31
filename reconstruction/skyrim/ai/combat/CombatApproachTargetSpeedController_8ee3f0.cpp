// Source exposure: mixed (the executable's run-time type information; through the merged save buffer header, community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x451420
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ee3f0 CombatApproachTargetSpeedController::SaveGame
// CI hash: 0x8ee3f0 ?SaveGame@CombatApproachTargetSpeedController@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x451420 (skyrim/ai/ObjectListItem_451420.cpp)
#include "CombatApproachTargetSpeedController_8ee3f0.h"

// Writes the reference the handle names, the five values and the timer.
void CombatApproachTargetSpeedController::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatPathSpeedController::SaveGame(a_buffer);
    {
        const ObjectRefHandle refHandle(targetHandle);
        const RefrPointer18ff80 refr(refHandle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(unk14);
    a_buffer->SaveValue(unk18);
    a_buffer->SaveValue(unk1C);
    a_buffer->SaveValue(unk2C);
    a_buffer->SaveValue(unk20);
    timer24.SaveGame(a_buffer);
}
