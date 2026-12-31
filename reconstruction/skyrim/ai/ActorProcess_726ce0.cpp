// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; the image's run-time type information; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x726ce0 ActorProcess::SetCommandingActor
// CI hash: 0x726ce0 ?SetCommandingActor@ActorProcess@@QEAAXAEBV?$BSPointerHandle@VActor@@@@PEAVActor@@PEAVActiveEffect@@@Z
// Adapted bodies: none.
#include "ActorProcess_726ce0.h"

// Moves the actor from its old commander's list to the new commander's and marks whether it is commanded.
void ActorProcess::SetCommandingActor(const ActorHandle& a_commander, Actor* a_commanded, ActiveEffect* a_effect)
{
    if (middleHigh) {
        BSSpinLockGuard guard(g_commandedActorsLock32442a0);
        if (middleHigh->commandingActor.handle != a_commander.handle || gBGSSaveLoadGame->IsLoading()) {
            CommandedActorData data;
            data.activeEffect = a_effect;
            // NOTE: original tests the actor only here; the flag update below uses it without a test.
            data.commandedActor = { a_commanded ? a_commanded->CreateRefHandle().handle : g_invalidHandle219e55c };

            const ActorPointer18ff80 oldCommander(middleHigh->commandingActor);
            if (oldCommander && oldCommander->currentProcess) {
                oldCommander->currentProcess->RemoveCommandedActor(data);
            }

            if (a_commander.handle != g_invalidHandle219e55c) {
                a_commanded->boolFlags |= Actor::kIsCommandedActor;
            } else {
                a_commanded->boolFlags &= ~Actor::kIsCommandedActor;
            }
            middleHigh->commandingActor = a_commander;

            const ActorPointer18ff80 newCommander(a_commander);
            if (newCommander && newCommander->currentProcess) {
                newCommander->currentProcess->AddCommandedActor(data, newCommander.get());
            }
        }
    }
}
