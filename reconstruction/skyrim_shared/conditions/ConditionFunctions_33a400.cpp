// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33a400 ConditionFunctions::GetIsEditorLocation
// Adapted bodies: none
#include "ConditionFunctions_33a400.h"

// Sets the result to 1 when a location and a calling reference are given and the location test, run with the editor
// location, says the reference is at that location, otherwise 0. When the console mode is on, the result is printed.
// Always returns true.
bool ConditionFunctions::GetIsEditorLocation(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    BGSLocation* const location = static_cast<BGSLocation*>(a_param1);
    if (location && a_thisObj && location->IsRefAtLocation(a_thisObj, true)) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838510, a_result);
    }
    return true;
}
