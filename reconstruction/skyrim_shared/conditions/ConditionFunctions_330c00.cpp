// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x330c00 ConditionFunctions::GetScale
// Adapted bodies: none
#include "ConditionFunctions_330c00.h"

// The stored reference scale is kept in hundredths.
constexpr float kScalePercent = 0.01f;

// Sets the result to the calling reference's stored scale divided into hundredths, and leaves it untouched when there
// is no calling reference. When the console mode is on, the result is printed with the reference's full scale.
// Always returns true.
bool ConditionFunctions::GetScale(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj) {
        a_result = static_cast<float>(a_thisObj->refScale) * kScalePercent;
        if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format1836f20, a_result, static_cast<double>(a_thisObj->GetScale()));
        }
    }
    return true;
}
