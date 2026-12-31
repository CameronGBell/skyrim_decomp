// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the header names the adapted bodies of its inline functions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x10c7cc0 bhkCharacterStateInAir_10c7cc0::Update
// CI hash: 0x10c7cc0 ?Update@bhkCharacterStateInAir_10c7cc0@@UEAAXPEAVbhkCharacterController_10c7cc0@@@Z
#include "bhkCharacterStateInAir_10c7cc0.h"

// Moves a falling character: lands it when it is supported, steers it in the air and adds the pull of gravity.
void bhkCharacterStateInAir_10c7cc0::Update(bhkCharacterController_10c7cc0* a_controller)
{
    if (a_controller->HasSupport()) {
        a_controller->flags |= kHitDamage;
        a_controller->wantState = hkpCharacterStateType::kOnGround;
    } else if (a_controller->wantState == hkpCharacterStateType::kTotal && a_controller->fallTime > 1.0f && a_controller->GetFallDistance() < 0.1f) {
        // A long fall that covers no height probably means that the character is stuck: it lands where it is.
        a_controller->wantState = hkpCharacterStateType::kOnGround;
        a_controller->unk31E = true;
        hkVector4 position;
        a_controller->GetPositionImpl(position, true);
        a_controller->pushDelta = position;
    }

    if (a_controller->wantState != hkpCharacterStateType::kTotal) {
        if (a_controller->wantState != hkpCharacterStateType::kJumping) {
            a_controller->fallTime = 0.0f;
            a_controller->ApplyWantedState();
            return;
        }
        a_controller->wantState = hkpCharacterStateType::kTotal;
    }

    if (a_controller->acrobatics > 0.0f) {
        MovementInput_10c7cc0 input;
        if ((a_controller->flags & (kChaseBip | kFollowRagdoll)) != 0) {
            input.gain = 1.0f;
        } else {
            input.gain = a_controller->acrobatics * g_airControlScale20d197c + g_airControlBase33376cc;
        }
        input.forward = a_controller->forwardVec;
        input.up = g_upAxis3337700;
        input.surfaceNormal = g_upAxis3337700;
        input.surfaceVelocity = a_controller->surfaceInfo.surfaceVelocity;
        input.velocity = a_controller->outVelocity;
        input.maxVelocityDelta = maxVelocityDelta;
        // The movement routine takes the forward speed first and the sideways speed second; no upward speed is wanted.
        const hkVector4 wanted = a_controller->velocityMod;
        input.desiredVelocity = hkVector4(GetY(wanted), GetX(wanted), 0.0f, 0.0f);
        CalculateMovement(input, a_controller->outVelocity);

        // Steering changes no vertical speed: the vertical part of the result goes, and the one from before comes back.
        hkVector4& velocity = a_controller->outVelocity;
        AddScaled(velocity, g_upAxis3337700, -Dot3(velocity, g_upAxis3337700));
        AddScaled(velocity, g_upAxis3337700, Dot3(input.velocity, g_upAxis3337700));
    }

    // Above the height the fall started from, that height is raised and the gravity stays plain; otherwise the gravity is scaled.
    float gravityMult = 1.0f;
    const float height = a_controller->GetGamePosition().z;
    if (height > a_controller->fallStartHeight) {
        a_controller->fallStartHeight = height;
    } else {
        gravityMult = g_descentGravityMult20d2558;
    }

    if (a_controller->GetWorldImpl() != nullptr) {
        const hkVector4* gravity = a_controller->GetWorldImpl()->GetGravity();
        AddScaled(a_controller->outVelocity, Scale(*gravity, gravityMult * a_controller->gravity), a_controller->stepInfo.deltaTime);
    }

    a_controller->UpdateFalling();
}
