// Source exposure: mixed (community headers and CrashLogger PDB declarations through bscore/BSSpinLock.h and skyrim/ai/combat/CombatActorRef.h; the pinned image listing).
// Code origin: written from the pinned image listing; BSSpinLock and CombatActorLock come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x560820 Function560820
// Adapted bodies: none
#include "FreeFunction_560820.h"

// Updates combat state, inventory, behavior, and active aim controllers for the combat controller.
void Function560820(Controller_560820* a_self)
{
    if (a_self->CanUpdate()) {
        CombatActorLock actorLock(a_self->GetAttackerRef());
        const bool      wasStarted = a_self->EnsureStarted();

        a_self->state08->Update();

        if (!a_self->flag40 && !a_self->flag42 && wasStarted && !a_self->state08->flagA0) {
            a_self->UpdateCombat();
            a_self->inventory10->Update();
            a_self->behavior20->Update();
            a_self->UpdateAimControllers();
            a_self->prevTarget30 = a_self->targetHandle2C;
        }
    }
}
