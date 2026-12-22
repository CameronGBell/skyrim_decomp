// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33a190 ConditionFunctions::WornHasKeyword
// Adapted bodies: none
#include "ConditionFunctions_33a190.h"

// Sets the result to 1 when there is a calling reference and a keyword passed as the first parameter, the reference
// has inventory changes and the inventory test with that keyword passes, otherwise 0. When the console mode is on,
// the result is printed. Always returns true.
bool ConditionFunctions::WornHasKeyword(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_param1) {
        InventoryChanges* const changes = a_thisObj->GetInventoryChanges();
        // The merged declaration takes the keyword as an integer.
        if (changes && changes->Function22b6d0(reinterpret_cast<std::uintptr_t>(a_param1))) {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18384c0, a_result);
    }
    return true;
}
