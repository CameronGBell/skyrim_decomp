// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33e730 ConditionFunctions::GetCombatState
// Adapted bodies: none
#include "ConditionFunctions_33e730.h"

// Sets the result to the calling actor's combat state, or 0 when the calling reference is not an actor.
bool ConditionFunctions::GetCombatState(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        a_result = static_cast<std::uint32_t>(actor->GetCombatState());
    }
    return true;
}
