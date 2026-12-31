// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCharacterRigidBody_109aa20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x109aa20 bhkCharRigidBodyController::SetWorld
// CI hash: 0x109aa20 ?SetWorld@bhkCharRigidBodyController@@QEAAXPEAVbhkWorld@@@Z
// Adapted bodies: none
#include "bhkCharRigidBodyController_109aa20.h"

// Leaves the old world and enters the new one.
void bhkCharRigidBodyController::SetWorld(bhkWorld* a_world)
{
    bhkWorld* world = GetWorld();
    if (world != a_world) {
        if (world) {
            body->RemoveFromCurrentWorld();
            unk370.Reset();
        }
        if (a_world) {
            body->MoveToWorld(a_world);
            hkpRigidBody* rigidBody = character ? character->GetRigidBody() : nullptr;
            SetBodyColor(rigidBody, hkColor::RgbFromFloats(1.0f, 1.0f, 0.0f, 0.75f));
        }
    }
}
