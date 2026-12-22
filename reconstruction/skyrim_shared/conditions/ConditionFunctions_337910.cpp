// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x337910 ConditionFunctions::IsCellOwner
// Adapted bodies: none
#include "ConditionFunctions_337910.h"

// Sets the result to 1 when the owner of the cell passed as the first parameter is the form passed as the second
// parameter, and otherwise leaves the result as it was. When the console mode is on, a message naming the second
// parameter says whether the result is non-zero. Always returns true.
bool ConditionFunctions::IsCellOwner(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result)
{
    TESForm* const owner = static_cast<TESForm*>(a_param2);
    // NOTE: original neither clears the result first nor checks the cell for null.
    if (static_cast<TESObjectCELL*>(a_param1)->GetOwner() == owner) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        if (std::fabs(a_result) > g_double1829418) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837dc0, owner->GetFullName());
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837dd0, owner->GetFullName());
        }
    }
    return true;
}
