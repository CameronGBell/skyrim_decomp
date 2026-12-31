// Source exposure: mixed (the pinned image listing; community and PDB declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x88cff0 Function88cff0
// Adapted bodies: none
#include "FreeFunction_88cff0.h"

// Equips or unequips the combat behavior's requested item if the actor is not attacking, or fails and ascends the behavior thread.
void Function88cff0(void*)
{
    CombatActorLock attackerLock(g_currentThread_tls_0x6a0_88cff0->controller->combatController->GetAttacker());
    Actor*          actor = attackerLock.actor;
    if (!actor->HasAttackState()) {
        auto*         ctx = g_currentThread_tls_0x6a0_88cff0->GetContext<EquipContext_88cff0>();
        BGSEquipSlot* slot = ctx->item->slot;
        TESForm*      equipped = actor->currentProcess->GetEquippedItem(slot);
        TESForm*      desired = ctx->item->obj;
        if (desired == g_unarmed_88cff0) {
            desired = nullptr;
        }

        if (equipped != desired) {
            if (desired) {
                auto* inv = g_currentThread_tls_0x6a0_88cff0->controller->combatController->inventory;
                if (inv->HasItem(desired) && inv->GetItemState(desired) <= 1u) {
                    Fail_88cff0();
                } else {
                    g_equipMgr_88cff0->EquipObject(actor, desired, nullptr, 1u, slot, true, false, true, false);
                }
            } else {
                g_equipMgr_88cff0->UnequipSlot(actor, slot, true);
            }
        }

        if (g_currentThread_tls_0x6a0_88cff0->status != 1) {
            FinishEquip_88cff0(ctx);
            actor->DrawWeaponMagicHands(true);
        }
    } else {
        auto* thread = g_currentThread_tls_0x6a0_88cff0;
        thread->SetFailed(true);
        thread->Ascend();
    }
}
