// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b2e0 ConditionFunctions::HasFamilyRelationshipAny
// Adapted bodies: none
#include "ConditionFunctions_33b2e0.h"

// Sets the result to 1 when the calling reference is an actor whose base NPC has a family relationship, otherwise 0.
// When the caller is an actor and the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::HasFamilyRelationshipAny(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        // The base object of an actor is used as its NPC without a type check.
        if (static_cast<TESNPC*>(actor->GetBaseObject())->HasFamilyRelationship()) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838778, a_result);
        }
    }
    return true;
}
