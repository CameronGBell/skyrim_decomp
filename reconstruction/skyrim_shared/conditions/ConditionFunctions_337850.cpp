// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x337850 ConditionFunctions::IsOwner
// Adapted bodies: none
#include "ConditionFunctions_337850.h"

#include <cmath>

// How far from zero the result must be to count as owned when printing.
constexpr double kOwnerEpsilon = 0.0001;

// Sets the result to 1 when the calling reference's owner is the form passed as the first parameter, or the player's
// base object when none is passed; otherwise the result is left unchanged. When the console mode is on, the owner's
// name is printed with an is-owner or is-not-owner message chosen by whether the result is away from zero.
// Always returns true.
bool ConditionFunctions::IsOwner(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    TESForm* owner = static_cast<TESForm*>(a_param1);
    if (!owner) {
        owner = g_player3230778->data.objectReference;
    }
    if (a_thisObj && owner && a_thisObj->extraList.GetOwner() == owner) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        if (std::fabs(a_result) > kOwnerEpsilon) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837dc0, owner->GetFullName());
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837dd0, owner->GetFullName());
        }
    }
    return true;
}
