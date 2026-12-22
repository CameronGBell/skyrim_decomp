// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33cfd0 ConditionFunctions::GetMovementSpeed
// Adapted bodies: none
#include "ConditionFunctions_33cfd0.h"

// Sets the result to the calling actor's movement speed and prints it when the console mode is on. When the calling
// reference is missing or is not an actor, the result is left untouched and a message saying which is printed.
// Always returns true.
bool ConditionFunctions::GetMovementSpeed(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj) {
        Actor* const actor =
            a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
        if (actor) {
            a_result = actor->DoGetMovementSpeed();
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838f08, a_result);
            }
        } else {
            // NOTE: original prints this message without checking the console mode.
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838f28);
        }
    } else {
        // NOTE: original prints this message without checking the console mode.
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838f58);
    }
    return true;
}
