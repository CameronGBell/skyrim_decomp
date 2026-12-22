// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338330 ConditionFunctions::GetIdleDoneOnce
// Adapted bodies: none
#include "ConditionFunctions_338330.h"

// Sets the result to 1 when the calling actor's process says its idle has been done once, otherwise 0.
bool ConditionFunctions::GetIdleDoneOnce(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        AIProcess* const process = actor->currentProcess;
        if (process && process->Function71fe80()) {
            a_result = 1.0;
        }
    }
    return true;
}
