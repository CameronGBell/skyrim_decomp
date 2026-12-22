// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33bc30 ConditionFunctions::IsLocationLoaded
// Adapted bodies: none
#include "ConditionFunctions_33bc30.h"

// Sets the result to 1 when the location given is loaded, that is its load count is above 0, otherwise 0. When a
// location is given and the console mode is on, the result is printed.
bool ConditionFunctions::IsLocationLoaded(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    BGSLocation* const location = static_cast<BGSLocation*>(a_param1);
    if (location) {
        if (location->loadedCount > 0) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838ba0, a_result);
        }
    }
    return true;
}
