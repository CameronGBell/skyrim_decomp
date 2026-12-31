// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; merged units of this project, which draw on both and on sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetReal and ToNiPoint3, from bsscript/GameFunctions_330120.h of this project
// 0x1099c20 bhkCharRigidBodyController::CharacterCallback
#include "bhkCharRigidBodyController_1099c20.h"

// After a step of the physics world: tells where the character is now, then treats its contacts. Whether it can jump is
// found out again from the contacts.
void bhkCharRigidBodyController::CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_body)
{
    const NiPoint3 position = GetGamePosition();
    if (!IsNotSimulated()) {
        const bhkCharacterMoveFinishEvent event(position);
        SendEvent(&event);
    }
    flags &= ~kCanJump;
    hkpCharacterRigidBodyListener::CharacterCallback(a_world, a_body);
    sub_140DF35B0();
}
