// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the included header, a sibling body named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b560 ConditionFunctions::GetCurrentShoutVariation
// CI hash: 0x33b560 ?GetCurrentShoutVariation@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none
#include "ConditionFunctions_33b560.h"

// Sets the result to the calling actor's current shout variation, or to minus one when it has no process.
// In console mode the result is printed with the actor's name. Always succeeds.
bool ConditionFunctions::GetCurrentShoutVariation(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = -1.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    // BUG: original uses the actor without testing it, although it is null when the reference is missing or not an actor.
    if (actor->currentProcess) {
        a_result = static_cast<float>(actor->currentProcess->Function700080());
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838940, actor->GetBaseObject()->GetFullName(),
                                                   static_cast<std::int32_t>(a_result));
    }
    return true;
}
