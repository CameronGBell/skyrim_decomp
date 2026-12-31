// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; run-time type information; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// kCombatMemoryContext, memoryContext, scene, self, noHandle, noTarget: GUESS(low)
// 0x6c9b20 Actor::StopCombat
// CI hash: 0x6c9b20 ?StopCombat@Actor@@UEAAXXZ
// Adapted bodies: none known; the origin check reports only TestBit, declared in the header
#include "Actor_6c9b20.h"

// The memory context of a combat update.
static constexpr std::uint32_t kCombatMemoryContext = 0x74;

// Ends the actor's fight: the player, the scene and the listeners hear of it, and the controller goes away.
void Actor::StopCombat()
{
    AutoMemContext memoryContext(kCombatMemoryContext);

    // guess: the player keeps a count of the guards that fight them.
    if (g_player3230778 && IsGuard() && Function684450() && IsInCombat() && currentProcess &&
        ObjectRefHandlePtr(currentProcess->GetTarget()).get() == g_player3230778) {
        g_player3230778->GetProcess()->Function6fd9c0(-1);
    }

    if (IsInCombat()) {
        BGSScene* const scene = GetCurrentScene();
        if (scene) {
            scene->EvaluateProgressionFlag(this, ACTOR_ACTION_TYPE::kCombatAction, true);
        }
    }
    if (g_player3230778) {
        g_player3230778->RemoveActorFromPlayercombatList(this);
    }
    SetBeenAttacked(false);

    if (combatController) {
        UpdateCachedValueData_1405ED420();
        delete combatController;
        combatController = nullptr;
        currentCombatTarget.handle = 0;

        if (!TestBit(boolFlags, kNoBleedoutRecovery) && GetEssential(true) && GetLifeState() != ACTOR_LIFE_STATE::kEssentialDown) {
            ResetHealthAndLimbs();
        }

        const ObjectRefHandlePtr self(CreateRefHandle());
        if (self) {
            const ObjectRefHandle    noHandle{ g_invalidHandle219e55c };
            const ObjectRefHandlePtr noTarget(noHandle);
            TESObjectREFR_Events::SendCombat(self, noTarget, GetCombatState());
        }
        if (currentProcess) {
            currentProcess->SetActorValueRegenDelay(ActorValue::kHealth, GetActorValueRegenRate(ActorValue::kHealth));
        }
    }

    if (currentProcess) {
        currentProcess->Function6e9860(false);
        currentProcess->ClearCombatHeadtrackTarget();
    }
}
