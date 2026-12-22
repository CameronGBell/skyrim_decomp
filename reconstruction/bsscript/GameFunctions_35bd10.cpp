// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35bd10 GameFunctions::GetDefaultOpen
// Adapted bodies: none
#include "GameFunctions_35bd10.h"

// Answers, through the GetDefaultOpen condition on the calling reference, whether it opens by default, and in
// console mode prints the answer. Returns false when the condition fails, otherwise true.
bool GameFunctions::GetDefaultOpen(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                   ScriptLocals*, double& a_result, std::uint32_t&)
{
    // The merged condition takes its own reference stand-in, so the calling reference is re-cast.
    if (!Obj336cc0::GetDefaultOpen(reinterpret_cast<Ref336cc0*>(a_thisObj), nullptr, nullptr, &a_result)) {
        return false;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e5c0, a_result);
    }
    return true;
}
