// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33a360 ConditionFunctions::LocationHasRefType
// Adapted bodies: none
#include "ConditionFunctions_33a360.h"

// The third argument of the location test; its meaning is a guess.
constexpr void* kNoFilter = nullptr;

// Sets the result to 1 when the calling reference is in a location, a reference type is passed as the first parameter
// and the location test with that type passes, otherwise 0. When the console mode is on, the result is printed.
// Always returns true.
bool ConditionFunctions::LocationHasRefType(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        BGSLocation* const location = a_thisObj->GetCurrentLocation();
        if (location && a_param1 &&
            location->Function29a4d0(static_cast<BGSLocationRefType*>(a_param1), kNoFilter)) {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18384d8, a_result);
    }
    return true;
}
