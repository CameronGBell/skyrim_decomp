// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33c340 ConditionFunctions::GetFlyingState
// Adapted bodies: none
#include "ConditionFunctions_33c340.h"

// Sets the result to the calling actor's fly state and prints it when the console mode is on. When there is no
// calling reference, or it is not an actor, a message is printed instead and the result is left unchanged.
// Always returns true.
bool ConditionFunctions::GetFlyingState(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            a_result = static_cast<std::int32_t>(actor->GetFlyState());
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838c00, a_result);
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838c18);
        }
    } else {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838c48);
    }
    return true;
}
