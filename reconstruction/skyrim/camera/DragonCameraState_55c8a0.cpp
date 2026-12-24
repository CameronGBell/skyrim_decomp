// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unit reconstruction/gamebryo/nianimation/DiveBombSpeedController_8ae830.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x55c8a0 DragonCameraState::SaveGame
// CI hash: 0x55c8a0 ?SaveGame@DragonCameraState@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "DragonCameraState_55c8a0.h"

// Saves the base state, the flag byte, the form of the reference the handle names and the float after it.
void DragonCameraState::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    ThirdPersonState::SaveGame(a_buffer);
    a_buffer->SaveDataEndian(&savedFlag, 1, 1, 0);
    {
        const ObjectRefHandle handle = targetHandle;
        const RefrPointer18ff80 target(handle);
        a_buffer->SaveForm(target.get(), 0);
    }
    a_buffer->SaveDataEndian(&savedDirection, 4, 4, 0);
}
