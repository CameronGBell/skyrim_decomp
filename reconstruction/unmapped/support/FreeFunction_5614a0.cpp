// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, community declarations and sibling sources labelled there).
// Code origin: original reconstruction from the pinned image listing; pointer-handle lookup and smart pointers come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5614a0 Function5614a0
// Adapted bodies: none
#include "FreeFunction_5614a0.h"

// Switches the combat controller's target actor, updating handles, combat group membership, and combat state.
void Function5614a0(CombatController_5614a0* a_self, Actor_5614a0* a_target)
{
    CombatActorLock_5614a0 attacker(a_self->GetAttackerRef());
    CombatActorLock_5614a0 oldTarget(a_self->GetTargetRef());

    if (a_target == oldTarget.actor) {
        return;
    }

    if (oldTarget.actor && a_self->combatGroup00) {
        a_self->combatGroup00->RemoveTarget(oldTarget.actor);
    }

    const BSPointerHandle<Actor_5614a0> handle = CreateActorHandle_5614a0(a_target);
    a_self->targetHandle2C = handle;
    attacker.actor->currentTargetHandle104 = handle;

    if (a_self->handleCountC8 != 0) {
        a_self->cachedTargetD8 = a_target;
    }

    if (!attacker.actor->IsDead(false) && oldTarget.actor && !a_target) {
        if (oldTarget.actor->IsDead(false) && a_self->combatGroup00->unkD8 <= 0) {
            g_fleeManager_5614a0->Dispatch(a_self, 5, 0x3D, false);
            BSPointerHandle<ObjectRef_5614a0>                                          oldHandle;
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<ObjectRef_5614a0>> oldRef(oldTarget.actor->GetRefHandle(oldHandle));
            BSPointerHandle<ObjectRef_5614a0>                                          attackerHandle;
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<ObjectRef_5614a0>> attackerRef(attacker.actor->GetRefHandle(attackerHandle));
            const std::uint32_t                                                        combatState = attacker.actor->GetCombatState();
            SendCombatEvent_5614a0(GetScriptEventHolder_5614a0(), &attackerRef, &oldRef, combatState);
        }
    } else if (a_target) {
        a_self->combatGroup00->AddTarget(a_target);
    }

    a_self->state08->Reset();
    a_self->inventory10->unk198 = -1.0f;
}
