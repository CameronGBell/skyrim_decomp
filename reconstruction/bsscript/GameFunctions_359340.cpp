// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x359340 GameFunctions::RemoveFlames
// Adapted bodies: none
#include "GameFunctions_359340.h"

// When the calling reference has a 3D object, passes it as a node to the flame helper (a guess from the command name)
// and sets the result to the helper's flag, then in console mode prints the result. The 3D object is fetched twice.
// Always returns true.
bool GameFunctions::RemoveFlames(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                 ScriptLocals*, double& a_result, std::uint32_t&)
{
    if (a_thisObj && a_thisObj->Get3D2()) {
        if (NiAVObject* const node = a_thisObj->Get3D2()) {
            a_result = Function2e5fe0(node->AsNode());
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183e360, a_result);
        }
    }
    return true;
}
