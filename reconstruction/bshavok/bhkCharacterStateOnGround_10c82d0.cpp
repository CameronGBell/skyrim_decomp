// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map; merged units of this project).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none in this file; the header names those of its inline functions.
// 0x10c82d0 bhkCharacterStateOnGround::Update
// CI hash: 0x10c82d0 ?Update@bhkCharacterStateOnGround@@UEAAXPEAVbhkCharacterController_10c82d0@@@Z
// kMaxVelocityDelta, kStuckRadius, kMinRise, gravity, wantedState, position, castEnd, filterInfo, pick, stateManager, start, way, input, wanted, velocity, relative, slope, lengthSquared, inverse, heading, length, side: GUESS(low)
#include "bhkCharacterStateOnGround_10c82d0.h"

#include <cfloat>
#include <cmath>

namespace
{
    constexpr float kMaxVelocityDelta = 500.0f;
    constexpr float kStuckRadius = 0.9144f;  // a character that got stuck is free again this far from the place
    constexpr float kMinRise = 0.001f;       // a slower rise than this does not count as leaving the surface
}

// Moves a character on the ground: starts a fall when nothing is below it, and otherwise follows the surface.
void bhkCharacterStateOnGround::Update(bhkCharacterController_10c82d0* a_controller)
{
    Vector_10c82d0 gravity = *a_controller->GetWorldImpl()->GetGravity();

    if (!a_controller->HasSupport() && !a_controller->unk31E) {
        const CharacterStateType_10c82d0 wantedState = a_controller->wantState;
        if (wantedState == a_controller->context.GetState() || a_controller->wantState == CharacterStateType_10c82d0::kTotal) {
            Vector_10c82d0 position;
            a_controller->GetPositionImpl(position, true);
            Vector_10c82d0 castEnd = position;
            castEnd.quad.m128_f32[2] -= g_supportProbeLength20d25a0;
            std::uint32_t filterInfo;
            a_controller->GetCollisionFilterInfo(filterInfo);

            PickData_10c82d0 pick;
            pick.rayInput.filterInfo = filterInfo;
            pick.rayInput.from = position;
            pick.rayInput.to = castEnd;
            if (g_enableSupportProbe20d2570) {
                a_controller->GetWorldImpl()->PickObject(pick);
            }
            if (!pick.rayOutput.HasHit()) {
                if (stopFallOnLeave) {
                    a_controller->outVelocity.quad.m128_f32[2] = 0.0f;
                }
                a_controller->fallStartHeight = position.quad.m128_f32[2] * g_havokToGame17f423c;
                a_controller->wantState = CharacterStateType_10c82d0::kInAir;
                a_controller->ApplyWantedState();
                const StateManager_10c82d0* stateManager = a_controller->context.stateManager;
                stateManager->GetState(a_controller->context.GetState())->Update(a_controller);
                return;
            }

            // The ground is close: the character is pulled down to it with another gravity.
            gravity.Scale(g_nearGroundGravityScale20d2588);
            if (pick.rayOutput.normal.quad.m128_f32[2] < a_controller->zNormal) {
                a_controller->flags |= kAllowJumpNoContact;
            }
        }
    }

    if (a_controller->unk31E) {
        const Vector_10c82d0 start = a_controller->pushDelta;
        Vector_10c82d0 position;
        a_controller->GetPositionImpl(position, true);
        Vector_10c82d0 way;
        // The way from the place where the character got stuck.
        way.quad = _mm_sub_ps(position.quad, start.quad);
        if (way.GetLength() > kStuckRadius || a_controller->wantState != CharacterStateType_10c82d0::kTotal) {
            a_controller->unk31E = false;
        }
    }

    MovementInput_10c82d0 input;
    input.gain = 1.0f;
    input.forward = a_controller->forwardVec;
    input.up = g_upAxis3337700;
    input.surfaceNormal = a_controller->supportNorm;
    input.velocity = a_controller->outVelocity;
    const Vector_10c82d0 wanted = a_controller->velocityMod;
    if (a_controller->IsChasingBip()) {
        // The movement routine takes the forward speed first and the sideways speed second.
        input.desiredVelocity.quad = _mm_setr_ps(wanted.GetY(), wanted.GetX(), wanted.GetZ(), 0.0f);
    } else {
        // The same order, with no vertical speed.
        input.desiredVelocity.quad = _mm_setr_ps(wanted.GetY(), wanted.GetX(), 0.0f, 0.0f);
    }
    input.maxVelocityDelta = kMaxVelocityDelta;
    input.surfaceVelocity = a_controller->surfaceInfo.surfaceVelocity;
    Vector_10c82d0& velocity = a_controller->outVelocity;
    CalculateMovement_11033f0(input, velocity);

    if (!a_controller->IsChasingBip()) {
        // The vertical speed is the one from before the movement, changed by gravity over this step.
        a_controller->outVelocity.quad.m128_f32[2] = input.velocity.quad.m128_f32[2];
        // Adds the change of velocity to all lanes.
        velocity.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(a_controller->stepInfo.deltaTime), gravity.quad), velocity.quad);
    }

    a_controller->ApplyInitialVelocity();
    if (a_controller->wantState != CharacterStateType_10c82d0::kTotal && (a_controller->wantState != CharacterStateType_10c82d0::kJumping || a_controller->CanJump())) {
        a_controller->ApplyWantedState();
    }

    // A character that rises is turned to a level course with the speed it has along the slope.
    Vector_10c82d0 relative;
    // The velocity as seen from the surface.
    relative.quad = _mm_sub_ps(velocity.quad, a_controller->surfaceInfo.surfaceVelocity.quad);
    velocity = relative;
    if (input.up.Dot(relative) > kMinRise) {
        const float slope = input.surfaceNormal.Dot(input.up);
        if (std::fabs(slope) > FLT_EPSILON) {
            const __m128 lengthSquared = Dot3(relative.quad, relative.quad);  // the same number in every lane
            const __m128 inverse = InverseLength(lengthSquared);              // the same number in every lane
            Vector_10c82d0 heading;
            heading.SetScaled(inverse, relative);
            const float length = GetReal(_mm_mul_ss(lengthSquared, inverse));  // the square over the length
            Vector_10c82d0 side;
            side.SetCross(input.surfaceNormal, heading);
            velocity.SetCross(side, input.up);
            velocity.Scale(length / slope);
        }
    }
    // Back to the velocity in the world.
    velocity.quad = _mm_add_ps(velocity.quad, a_controller->surfaceInfo.surfaceVelocity.quad);
}
