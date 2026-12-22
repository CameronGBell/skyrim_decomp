// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b370 ConditionFunctions::HasAssociationTypeAny
// Adapted bodies: none
#include "ConditionFunctions_33b370.h"

// Sets the result to 1 when the calling reference is an actor, an association type is given and the actor's base NPC
// has a relationship of that type, otherwise 0. When both are given and the console mode is on, the result is printed.
// Always returns true.
bool ConditionFunctions::HasAssociationTypeAny(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor && a_param1) {
        // The base object of an actor is used as its NPC without a type check.
        if (static_cast<TESNPC*>(actor->GetBaseObject())->HasAssociationType(static_cast<BGSAssociationType*>(a_param1))) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format18387a0, a_result);
        }
    }
    return true;
}
