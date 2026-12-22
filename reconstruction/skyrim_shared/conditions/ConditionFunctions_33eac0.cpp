// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33eac0 ConditionFunctions::GetActivationHeight
// Adapted bodies: none
#include "ConditionFunctions_33eac0.h"

// Sets the result to the height value the calling actor's process reports, or 0 when the calling reference is not an
// actor or has no process.
bool ConditionFunctions::GetActivationHeight(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        AIProcess* const process = actor->currentProcess;
        if (process) {
            a_result = process->Function6f4560();
        }
    }
    return true;
}
