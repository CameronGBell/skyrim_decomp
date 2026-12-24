// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unit reconstruction/gamebryo/nianimation/DiveBombSpeedController_8ae830.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f6dd0 HorseCameraState::SaveGame
// CI hash: 0x8f6dd0 ?SaveGame@HorseCameraState@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "HorseCameraState_8f6dd0.h"

// Saves the base state, the flag byte, the form of the horse the handle names and the float after it.
void HorseCameraState::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    ThirdPersonState::SaveGame(a_buffer);
    a_buffer->SaveDataEndian(&unkF0, 1, 1, 0);
    {
        const ObjectRefHandle handle = horseRefHandle;
        const RefrPointer18ff80 target(handle);
        a_buffer->SaveForm(target.get(), 0);
    }
    a_buffer->SaveDataEndian(&unkEC, 4, 4, 0);
}
