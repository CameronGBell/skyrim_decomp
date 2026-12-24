// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32fc80 ConditionFunctions::GetMapMarkerVisible
// Adapted bodies: none
#include "ConditionFunctions_32fc80.h"

// Sets the result to 0 when the calling reference has no map marker data or the first marker flag test fails,
// to 1 when only the first test passes and to 2 when the second test passes too. The two flag tests presumably
// mean visible and can-travel-to, a guess. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetMapMarkerVisible(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        MapMarkerData* const marker = a_thisObj->GetMapMarkerData();
        if (marker && marker->locationName.Function190b00()) {
            a_result = 1.0;
            if (marker->locationName.Function190b40()) {
                a_result = 2.0;
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18382e0, a_result);
    }
    return true;
}
