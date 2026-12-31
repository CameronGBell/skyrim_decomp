// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a1540 PlayerCharacter::Function6a1540
// Adapted bodies: none
#include "PlayerCharacter_6a1540.h"

// Calls Function2f0c30 on this and passes the controller a local vector built from half the negated z angle.
void PlayerCharacter::Function6a1540()
{
    Function2f0c30(this);
    if (currentProcess == nullptr) {
        return;
    }
    Controller6a1540* controller = currentProcess->Function722110();
    if (controller == nullptr) {
        return;
    }
    Local6a1540 local;
    __m128 angle = _mm_set_ss(data.angle.z * -0.5f);  // Builds the steering-angle scalar.
    __m128 rotation = Function15a8050(_mm_cvtss_f32(angle));  // Extracts the angle for the rotation helper.
    __m128 high = _mm_shuffle_ps(rotation, rotation, 1);  // Selects the perpendicular rotation component.
    local.x = 0.0f;
    local.y = 0.0f;
    // Stores the leading lanes of the rotated steering vector.
    local.z = rotation.m128_f32[0];
    local.w = high.m128_f32[0];
    Function1066290(controller, &local);
}
