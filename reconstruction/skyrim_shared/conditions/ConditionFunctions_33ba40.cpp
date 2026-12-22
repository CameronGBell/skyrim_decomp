// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33ba40 ConditionFunctions::GetRefTypeDeadCount
// Adapted bodies: none
#include "ConditionFunctions_33ba40.h"

// Selects the dead references in the count.
constexpr bool kDeadRefs = true;

// Clears the result and, when both a location and a reference type are given, sets it to the count of dead references
// of that type in the location and prints it in console mode. Always returns true.
bool ConditionFunctions::GetRefTypeDeadCount(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    if (a_param1 && a_param2) {
        const std::uint32_t count = static_cast<BGSLocation*>(a_param1)->Function29a870(
            static_cast<BGSLocationRefType*>(a_param2), 0, kDeadRefs, nullptr, true, 0);
        // The count is converted to float before it is stored into the double result.
        a_result = static_cast<float>(count);
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format1838b58, a_result);
        }
    }
    return true;
}
