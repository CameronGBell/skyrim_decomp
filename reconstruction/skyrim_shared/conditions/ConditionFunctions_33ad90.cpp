// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33ad90 ConditionFunctions::GetKeywordDataForCurrentLocation
// Adapted bodies: none
#include "ConditionFunctions_33ad90.h"

// Sets the result to the value the calling reference's current location gives for the keyword passed as the first
// parameter, or 0 when there is no calling reference or it is in no location. When the console mode is on, the result
// is printed. Always returns true.
bool ConditionFunctions::GetKeywordDataForCurrentLocation(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        BGSLocation* const location = a_thisObj->GetCurrentLocation();
        if (location) {
            a_result = location->Function29a6f0(static_cast<BGSKeyword*>(a_param1));
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18387d8, a_result);
    }
    return true;
}
