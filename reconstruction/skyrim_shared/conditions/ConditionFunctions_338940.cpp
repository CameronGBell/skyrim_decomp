// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338940 ConditionFunctions::GetHitLocation
// Adapted bodies: none
#include "ConditionFunctions_338940.h"

// The result when the calling reference is not an actor or has no hit data.
constexpr double kNoHitLocation = -1.0;

// Sets the result to the body part the calling actor's last hit struck, or -1 when the calling reference is not an
// actor or has no hit data.
bool ConditionFunctions::GetHitLocation(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = kNoHitLocation;
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor && Function6cb820(actor)) {
            a_result = static_cast<float>(Function6cb820(actor)->damageLimb);
        }
    }
    return true;
}
