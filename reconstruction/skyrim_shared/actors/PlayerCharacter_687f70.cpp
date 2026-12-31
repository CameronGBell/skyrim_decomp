// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x687f70 PlayerCharacter::Function687f70
// Adapted bodies: none
#include "PlayerCharacter_687f70.h"

// Uses a reference in the way that fits its base form: attacks an actor, picks a lock, empties a container, and activates most other forms.
void PlayerCharacter::Function687f70(TESObjectREFR* a_target)
{
    if (!a_target || !currentProcess) {
        return;
    }

    Actor*     actor = a_target->AsActor();
    REFR_LOCK* lock = a_target->GetLock();

    switch (a_target->baseObject->formType) {
    case kFormNPC:
        if (actor->GetOwner()) {
            if (!actor->IsAnOwner(PlayerCharacter::GetSingleton(), true, false)) {
                PlayerCharacter::GetSingleton()->TrespassAlarm(actor, actor->GetOwner(), -1);
            }
        } else {
            actor->Function682ed0(PlayerCharacter::GetSingleton(), false, static_cast<std::int32_t>(actor->GetActorValue(ActorValue::kAggression)));
        }
        StartCombat(actor, nullptr);
        break;
    case kFormStatic:
    case kFormFurniture:
        SetActorValue(static_cast<ActorValue>(0x5F), 1.0f);
        break;
    case kFormDoor:
        if (lock && lock->IsLocked()) {
            // Spends one lockpick and raises the alarm when the reference is someone else's.
            RemoveItem(g_lockpick, 1, ITEM_REMOVE_REASON::kRemove, nullptr, nullptr, nullptr, nullptr);
            lock->SetLocked(false);
            if (!a_target->IsAnOwner(this, true, false) && !a_target->IsAnOwner(PlayerCharacter::GetSingleton(), true, false)) {
                PlayerCharacter::GetSingleton()->TrespassAlarm(a_target, a_target->GetOwner(), -1);
            }
            a_target->AddLockChange();
        } else {
            a_target->ActivateRef(this, 0, nullptr, 1, false);
        }
        break;
    case kFormContainer:
        if (lock && lock->IsLocked()) {
            // Spends one lockpick and raises the alarm when the reference is someone else's.
            RemoveItem(g_lockpick, 1, ITEM_REMOVE_REASON::kRemove, nullptr, nullptr, nullptr, nullptr);
            lock->SetLocked(false);
            if (!a_target->IsAnOwner(this, true, false) && !a_target->IsAnOwner(PlayerCharacter::GetSingleton(), true, false)) {
                PlayerCharacter::GetSingleton()->TrespassAlarm(a_target, a_target->GetOwner(), -1);
            }
            a_target->AddLockChange();
        } else {
            InventoryChanges* inventory = a_target->MakeInventoryChanges();
            inventory->RemoveAllItems(this, this, a_target->IsAnOwner(this, true, false), false, true, false);
        }
        break;
    default:
        a_target->ActivateRef(this, 0, nullptr, 1, false);
        break;
    }

    currentProcess->Function6f5160(0);
}
