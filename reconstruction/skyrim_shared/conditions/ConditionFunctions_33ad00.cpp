// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33ad00 ConditionFunctions::IsLinkedTo
// Adapted bodies: none
#include "ConditionFunctions_33ad00.h"

// Sets the result to 1 when there is a calling reference and its reference linked through the keyword given as the
// second parameter is the reference given as the first, otherwise 0. When the console mode is on, the result is
// printed. Always returns true.
bool ConditionFunctions::IsLinkedTo(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_thisObj->GetLinkedRef(static_cast<BGSKeyword*>(a_param2)) == a_param1) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18387c0, a_result);
    }
    return true;
}
