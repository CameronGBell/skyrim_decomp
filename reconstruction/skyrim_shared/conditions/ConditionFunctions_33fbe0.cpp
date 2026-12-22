// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33fbe0 ConditionFunctions::GetCombatGroupMemberCount
// Adapted bodies: none
#include "ConditionFunctions_33fbe0.h"

// Sets the result to the number of members in the combat group of the calling actor, or 0 when the caller is not an
// actor or is in no combat group. When the console mode is on, the result is printed.
// Always returns true.
bool ConditionFunctions::GetCombatGroupMemberCount(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        CombatGroup* const group = actor->GetCombatGroup();
        if (group) {
            a_result = static_cast<double>(group->members.size());
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1839b40, a_result);
    }
    return true;
}
