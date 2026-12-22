// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338570 ConditionFunctions::IsPlayersLastRiddenMount
// Adapted bodies: none
#include "ConditionFunctions_338570.h"

// Sets the result to 1 when the calling reference is the mount the player rode last, otherwise 0.
bool ConditionFunctions::IsPlayersLastRiddenMount(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj->CreateRefHandle().handle == g_player3230778->QLastRiddenMount().handle) {
        a_result = 1.0;
    }
    return true;
}
