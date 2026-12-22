// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b870 GameFunctions::GetForceSneak
// Adapted bodies: none
#include "GameFunctions_35b870.h"

// Sets the result to one when the calling reference is an actor whose forceSneak state is set, otherwise to zero.
// In console mode the result is printed. Always returns true.
bool GameFunctions::GetForceSneak(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                                  double& a_result, std::uint32_t&)
{
    a_result = 0.0;
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    // The bit-field is read as a bool, the way CommonLibSSE-NG's ActorState accessors read their flags.
    if (actor && static_cast<bool>(actor->actorState2.forceSneak)) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e578, a_result);
    }
    return true;
}
