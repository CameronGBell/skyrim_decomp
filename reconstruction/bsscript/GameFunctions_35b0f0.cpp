// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b0f0 GameFunctions::GetSelf
// Adapted bodies: none
#include "GameFunctions_35b0f0.h"

// Clears the result. When there is a calling reference that is persistent, or whose base object's form type fails
// the type test, the reference's form ID is stored as the result. In console mode the form ID (zero when none was
// stored) is printed. Always returns true.
bool GameFunctions::GetSelf(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                            double& a_result, std::uint32_t&)
{
    a_result = 0.0;
    std::uint32_t selfID = 0;
    if (a_thisObj && (a_thisObj->IsPersistent() || !Function1e0bf0(a_thisObj->data.objectReference->formType))) {
        selfID = a_thisObj->formID;
        SetFormResult345810(selfID, a_result);
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e4a8, selfID);
    }
    return true;
}
