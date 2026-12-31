// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the statement order follows the merged ConditionFunctions::IsDualCasting.
// SPDX-License-Identifier: CC0-1.0
// 0x33da90 Function33da90
// CI hash: 0x33da90 ?Function33da90@@YA_NPEAVTESObjectREFR@@PEAX1PEAN@Z
// Adapted bodies: the compared body, from the merged ConditionFunctions::IsDualCasting (skyrim_shared/conditions/ConditionFunctions_338af0.cpp)
#include "FreeFunction_33da90.h"

// Sets the result to 1 when the reference is an actor with the flag set, otherwise 0. Always returns true.
bool Function33da90(TESObjectREFR* a_ref, void*, void*, double* a_result)
{
    *a_result = 0.0;
    const Actor* const actor = a_ref ? (a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr) : nullptr;
    *a_result = actor && TestBit33da90(actor->boolFlags, kDualCastCheckBit) ? 1.0 : 0.0;
    return true;
}
