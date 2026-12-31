// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35ea50 GameFunctions::ResetFallDamageTimer
// Adapted bodies: none
#include "GameFunctions_35ea50.h"

// When the calling reference is an actor with a character controller, prints the controller's fall timer in
// console mode. Nothing is reset. Always returns true.
bool GameFunctions::ResetFallDamageTimer(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                         ScriptLocals*, double&, std::uint32_t&)
{
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor && actor->GetCharController()) {
        // NOTE: original asks for the controller a second time instead of keeping the first result
        bhkCharacterController* const controller = actor->GetCharController();
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183e608, controller->fallTimer);
        }
    }
    return true;
}
