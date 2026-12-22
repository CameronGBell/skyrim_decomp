// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33ea40 ConditionFunctions::HasLinkedRef
// Adapted bodies: none
#include "ConditionFunctions_33ea40.h"

// Sets the result to 1 when the calling reference is present and its linked-reference lookup for the keyword given
// returns a reference, otherwise 0. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::HasLinkedRef(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_thisObj->GetLinkedRef(static_cast<BGSKeyword*>(a_param1))) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18385d8, a_result);
    }
    return true;
}
