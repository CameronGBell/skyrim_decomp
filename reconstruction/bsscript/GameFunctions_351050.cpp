// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x351050 GameFunctions::StopCombat
// Adapted bodies: none
#include "GameFunctions_351050.h"

// When the calling reference is an actor, asks its combat controller to stop, or, when it has none and it is the
// global actor, stops combat through its virtual; then calls the extra-data member with the actor and clears its
// angry-with-player flag (the merged unit's guessed name). Always returns true.
bool GameFunctions::StopCombat(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                               ScriptLocals*, double&, std::uint32_t&)
{
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        CombatController* const controller = actor->combatController;
        if (controller) {
            controller->stopRequested = true;
        } else if (actor == g_actor31df300) {
            actor->StopCombat();
        }
        actor->extraList.Function16eaf0(actor);
        actor->SetAngryWithPlayerFlag(false);
    }
    return true;
}
