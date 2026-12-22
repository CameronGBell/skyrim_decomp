// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6747f0 Actor::IsInMidair
// Adapted bodies: none
#include "Actor_6747f0.h"

// Returns true if the actor is mounted and the mount's character controller is currently in midair.
bool Actor::IsInMidair()
{
    bool             result = false;
    NiPointer<Actor> mount;
    if (GetMount(mount)) {
        bhkCharacterController* const controller =
            mount->currentProcess ? mount->currentProcess->GetCharacterController_14067BDF0() : nullptr;
        result = controller && controller->context.GetState() == hkpCharacterStateType::kInAir;
    }
    return result;
}
