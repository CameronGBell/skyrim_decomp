// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33d980 ConditionFunctions::GetPlayerAction
// Adapted bodies: none
#include "ConditionFunctions_33d980.h"

// Sets the result to the player action the calling actor's process is reacting to. When the calling reference is
// missing, is not an actor or has no process, prints a message for that case and leaves the result unchanged.
// Always returns true.
bool ConditionFunctions::GetPlayerAction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    const char* message;
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            ActorProcess* const process = actor->currentProcess;
            if (process) {
                // The action is converted as a signed value.
                a_result = static_cast<std::int32_t>(process->GetPlayerActionReaction());
                return true;
            }
            message = g_string1839508;
        } else {
            message = g_string1839530;
        }
    } else {
        message = g_string1839560;
    }
    g_31dfb70->Function90f1b0(message);
    return true;
}
