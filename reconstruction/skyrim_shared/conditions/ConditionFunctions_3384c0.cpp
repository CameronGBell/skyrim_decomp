// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3384c0 ConditionFunctions::IsInDangerousWater
// Adapted bodies: none
#include "ConditionFunctions_3384c0.h"

// Sets the result to 1 when the calling reference is an actor flagged as in water, it has a parent cell, the cell's
// form lookup returns a form and that form reports itself dangerous, otherwise 0. Always returns true.
bool ConditionFunctions::IsInDangerousWater(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor && TestBit(actor->boolBits, kInWaterBit) && actor->parentCell && actor->parentCell->Function2bf3e0() &&
        actor->parentCell->Function2bf3e0()->GetDangerous()) {
        a_result = 1.0;
    }
    return true;
}
