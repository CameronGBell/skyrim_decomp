// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338540 ConditionFunctions::GetIgnoreFriendlyHits
// Adapted bodies: none
#include "ConditionFunctions_338540.h"

// Sets the result to 1 when the calling reference is flagged to ignore hits from friends, otherwise 0.
bool ConditionFunctions::GetIgnoreFriendlyHits(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (TestBit(a_thisObj->formFlags, kIgnoreFriendlyHitsBit)) {
        a_result = 1.0;
    }
    return true;
}
