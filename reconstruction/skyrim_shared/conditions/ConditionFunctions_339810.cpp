// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x339810 ConditionFunctions::IsCarryable
// Adapted bodies: none
#include "ConditionFunctions_339810.h"

// Sets the result to 1 when the form type of the calling reference's base object passes the carry test, otherwise 0.
// When there is a calling reference and the console mode is on, a message naming the reference says whether the
// result is not at most 0. Always returns true.
bool ConditionFunctions::IsCarryable(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        if (Function1e0bf0(a_thisObj->data.objectReference->formType)) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            // Written as not at most 0, the shape the bytes need; it differs from above 0 only for a NaN result.
            if (!(0.0 >= a_result)) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format18382b8, a_thisObj->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format18382c8, a_thisObj->GetReferenceName());
            }
        }
    }
    return true;
}
