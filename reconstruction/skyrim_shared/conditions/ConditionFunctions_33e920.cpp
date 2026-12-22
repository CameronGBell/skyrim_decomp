// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33e920 ConditionFunctions::ShouldAttackKill
// Adapted bodies: none
#include "ConditionFunctions_33e920.h"

// Sets the result to 1 when the calling actor should attack the actor given to kill, otherwise 0; it stays 0 when
// either reference is not an actor.
bool ConditionFunctions::ShouldAttackKill(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    TESObjectREFR* const other = static_cast<TESObjectREFR*>(a_param1);
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    Actor* const target = other ? other->AsActor() : nullptr;
    if (actor && target && actor->Function6c9200(target)) {
        a_result = 1.0;
    }
    return true;
}
