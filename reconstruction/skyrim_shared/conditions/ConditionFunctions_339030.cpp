// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x339030 ConditionFunctions::GetAnimAction
// Adapted bodies: none
#include "ConditionFunctions_339030.h"

// The result when the calling reference is not an actor.
constexpr double kNoAction = -1.0;

// Sets the result to the calling actor's current animation action, or -1 when the calling reference is not an actor.
bool ConditionFunctions::GetAnimAction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = kNoAction;
    if (a_thisObj && a_thisObj->AsCharacter()) {
        a_result = static_cast<Character*>(a_thisObj)->Function68cbc0();
    }
    return true;
}
