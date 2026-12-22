// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b050 GameFunctions::GetActionRef
// Adapted bodies: none
#include "GameFunctions_35b050.h"

// Clears the result, then stores the form ID of the calling reference's action reference into it when there is one.
// In console mode the form ID (zero without an action reference) is printed. Always returns true.
bool GameFunctions::GetActionRef(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                 ScriptLocals*, double& a_result, std::uint32_t&)
{
    a_result = 0.0;
    std::uint32_t refFormID = 0;
    if (a_thisObj) {
        if (a_thisObj->GetActionReference()) {
            refFormID = a_thisObj->GetActionReference()->formID;
            SetFormResult345810(refFormID, a_result);
        }
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e490, refFormID);
    }
    return true;
}
