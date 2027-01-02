// Source exposure: mixed (the pinned image listing; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a7590 Actor::RotateVectorForRagdoll
// Adapted bodies: none
#include "Actor_6a7590.h"

// While the actor is a ragdoll, is being reanimated or gets up, its controller follows the ragdoll and the vector is
// turned by the actor's heading. Tells whether that was so.
bool Actor::RotateVectorForRagdoll(NiPoint3& a_vector)
{
    bool rotated = false;
    if (currentProcess && (IsInRagdollState() || IsReanimating() || GetKnockState() == KNOCK_STATE_ENUM::kGetUp)) {
        if (bhkCharacterController* const controller = GetCharController()) {
            controller->SetFlag(CHARACTER_FLAGS::kFollowRagdoll);
        }
        RotateHorizontal(a_vector, data.angle.z);
        rotated = true;
    }
    return rotated;
}
