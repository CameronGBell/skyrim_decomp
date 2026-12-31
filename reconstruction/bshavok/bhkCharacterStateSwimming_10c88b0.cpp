// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations and its hkVector4 source; sibling symbol map; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the header names the adapted bodies of its inline functions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x10c88b0 bhkCharacterStateSwimming::Update
// CI hash: 0x10c88b0 ?Update@bhkCharacterStateSwimming@@UEAAXPEAVbhkCharacterController@@@Z
// kMaxVelocityDelta, kFloatingShare, kJumpDepth, kSurfaceDepth, input, wanted, velocity, position, height, gravity: GUESS(low)
#include "bhkCharacterStateSwimming_10c88b0.h"

namespace
{
    constexpr float kMaxVelocityDelta = 100.0f;
    constexpr float kFloatingShare = 0.5f;      // from this share of the body up, the character floats
    constexpr float kJumpDepth = 5.0f;          // no deeper than this the character can jump
    constexpr float kSurfaceDepth = 0.142875f;  // depth below the water height that counts as the surface
}

// Moves a swimming character by its wanted velocity, lets gravity pull it or push it up to the water
// surface, and passes on a wanted change to another state.
void bhkCharacterStateSwimming::Update(bhkCharacterController* a_controller)
{
    MovementInput_10c88b0 input;
    input.gain = 1.0f;
    input.forward = a_controller->forwardVec;
    input.up = g_up3337700;
    input.currentVelocity = a_controller->outVelocity;
    const hkVector4 wanted = a_controller->velocityMod;
    // The movement routine takes the forward speed first and the sideways speed second.
    input.desiredVelocity.quad = _mm_setr_ps(wanted.GetY(), wanted.GetX(), wanted.GetZ(), 0.0f);
    input.maxVelocityDelta = kMaxVelocityDelta;
    input.surfaceVelocity = a_controller->surfaceInfo.surfaceVelocity;
    if (a_controller->HasFlag(CHARACTER_FLAGS::kSupport)) {
        input.surfaceNormal = a_controller->supportNorm;
    } else {
        input.surfaceNormal = g_up3337700;
    }
    hkVector4& velocity = a_controller->outVelocity;
    CalculateMovement_11033f0(input, velocity);

    hkVector4 position;
    a_controller->GetPositionImpl(position, false);
    float height = position.GetZ() - a_controller->direction[2];
    if (a_controller->swimFloatHeight >= kFloatingShare) {
        height += a_controller->actorHeight * kFloatingShare * a_controller->swimFloatHeight;
    }

    const hkVector4 gravity = *a_controller->GetWorldImpl()->GetGravityVector();
    if (a_controller->swimFloatHeight < kFloatingShare) {
        if (height > a_controller->waterHeight - kJumpDepth) {
            a_controller->SetFlag(CHARACTER_FLAGS::kCanJump);
        }
        if (a_controller->wantState == hkpCharacterStateType::kJumping && a_controller->HasFlag(CHARACTER_FLAGS::kCanJump)) {
            a_controller->ApplyWantedState();
        } else if (height < a_controller->waterHeight - kSurfaceDepth) {
            // Below the surface the character is pushed up, against gravity.
            velocity = velocity + gravity * a_controller->gravity * -a_controller->stepInfo.deltaTime;
        }
    } else if (!a_controller->HasFlag(CHARACTER_FLAGS::kShouldersUnderWater)) {
        a_controller->SetFlag(CHARACTER_FLAGS::kCanJump);
        if (a_controller->wantState == hkpCharacterStateType::kJumping) {
            a_controller->ApplyWantedState();
        } else {
            if (velocity.GetScalar(2) > 0.0f) {
                a_controller->outVelocity[2] = 0.0f;
            }
            velocity = velocity + gravity * a_controller->gravity * a_controller->stepInfo.deltaTime;
        }
    } else if (a_controller->HasFlag(CHARACTER_FLAGS::kSwimAtWaterSurface) && velocity.GetScalar(2) < 0.0f) {
        a_controller->outVelocity[2] = 0.0f;
    } else if (a_controller->gravity != 1.0f && !a_controller->HasFlag(CHARACTER_FLAGS::kSupport) && !a_controller->HasFlag(CHARACTER_FLAGS::kHasPotentialSupportManifold)) {
        velocity = velocity + gravity * a_controller->gravity * a_controller->stepInfo.deltaTime;
    }

    a_controller->ApplyInitialVelocity();
    if (a_controller->wantState == hkpCharacterStateType::kOnGround || a_controller->wantState == hkpCharacterStateType::kInAir) {
        a_controller->ApplyWantedState();
    }
}
