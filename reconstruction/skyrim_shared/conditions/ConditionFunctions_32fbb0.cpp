// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32fbb0 ConditionFunctions::HasBeenEaten
// Adapted bodies: none
#include "ConditionFunctions_32fbb0.h"

// Sets the result to 1 when the calling reference is an actor and the actor check at 0x686520 holds (presumably that
// the body has been fed on), otherwise 0. The reference is not tested for null. When the console mode is on, the
// result is printed. Always returns true.
bool ConditionFunctions::HasBeenEaten(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj->AsActor();
    if (actor && actor->Function686520()) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837d20, a_result);
    }
    return true;
}
