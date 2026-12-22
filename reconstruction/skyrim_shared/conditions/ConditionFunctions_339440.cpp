// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x339440 ConditionFunctions::IsLastIdlePlayed
// Adapted bodies: none
#include "ConditionFunctions_339440.h"

// Sets the result to 1 when the calling actor's process last played the idle passed as the first parameter,
// otherwise 0. When the calling reference is an actor and the console mode is on, the result is printed.
// Always returns true.
bool ConditionFunctions::IsLastIdlePlayed(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        Actor* const actor =
            a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
        if (actor) {
            if (actor->currentProcess->GetLastIdlePlayed() == a_param1) {
                a_result = 1.0;
            }
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838108, a_result);
            }
        }
    }
    return true;
}
