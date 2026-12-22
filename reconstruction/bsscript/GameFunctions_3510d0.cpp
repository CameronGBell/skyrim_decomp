// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3510d0 GameFunctions::StopCombatAlarmOnActor
// Adapted bodies: none
#include "GameFunctions_3510d0.h"

// When the calling reference is an actor, stops combat and alarm on it through the process lists, stops its combat
// through its virtual and clears its angry-with-player flag (the merged unit's guessed name). Always returns true.
bool GameFunctions::StopCombatAlarmOnActor(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*,
                                           Script*, ScriptLocals*, double&, std::uint32_t&)
{
    // The reference is tested for null before the checked cast, although the cast also accepts null.
    if (a_thisObj) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        if (actor) {
            g_processLists219e570->StopCombatAndAlarmOnActor(actor, false);
            actor->StopCombat();
            actor->SetAngryWithPlayerFlag(false);
        }
    }
    return true;
}
