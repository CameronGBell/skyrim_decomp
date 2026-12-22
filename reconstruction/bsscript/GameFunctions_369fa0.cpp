// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x369fa0 GameFunctions::GetActivationHeight
// Adapted bodies: none
#include "GameFunctions_369fa0.h"

// Returns false unless the calling reference is an actor. For an actor, runs the GetActivationHeight condition on it
// with no parameters, which fills the result, prints the result in console mode and returns what the condition
// returned.
bool GameFunctions::GetActivationHeight(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                        ScriptLocals*, double& a_result, std::uint32_t&)
{
    bool found = false;
    if (a_thisObj && a_thisObj->AsActor()) {
        found = ConditionFunctions::GetActivationHeight(a_thisObj, nullptr, nullptr, a_result);
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183f0f0, a_result);
        }
    }
    return found;
}
