// Source exposure: mixed (Address Library names through BGSDefaultObjectManager.h; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6de040 ActorEquipManager::UnequipObject6de040
// CI hash: 0x6de040 ?UnequipObject6de040@ActorEquipManager@@QEAAXPEAVActor@@PEAVTESBoundObject@@AEAUUnequipParams6de040@@@Z
// Adapted bodies: none
#include "ActorEquipManager_6de040.h"

// A conjured weapon also leaves the inventory, and a scroll its hand.
// NOTE: original; the actor is tested for null only where the inventory is read.
void ActorEquipManager::UnequipObject6de040(Actor* a_actor, TESBoundObject* a_object, UnequipParams6de040& a_params)
{
    InventoryChanges* const changes = a_actor && a_object ? a_actor->GetInventoryChanges() : nullptr;
    if (a_params.extraData && !a_params.extraData->data) {
        a_params.extraData = nullptr;
    }
    if (!a_params.extraData) {
        a_params.extraData = changes ? changes->FindEntry234260(a_object, nullptr, a_params.slot == BGSDefaultObjectManager::GetLeftHandEquip()) : nullptr;
    }
    if (a_params.extraData) {
        a_params.extraData->Function1604f0(false);
        if (a_params.queue) {
            a_params.filter = t_filter680;
            a_actor->Function69ddc0(a_object, a_params);
        } else {
            a_params.done = a_actor->Function6b2e50(a_object, a_params);
            if (a_params.done && a_actor->currentProcess) {
                a_actor->currentProcess->Function721270(a_actor, a_params.extraData);
            }
            if (a_object->formType == TESBoundObject::kWeapon && static_cast<TESObjectWEAP*>(a_object)->IsBound()) {
                a_actor->RemoveItem(a_object, 1, 0, a_params.done ? nullptr : a_params.extraData, nullptr, nullptr, nullptr);
            }
        }
        if (a_object->formType == TESBoundObject::kScroll && a_params.slot) {
            if (a_params.slot->ContainsSlot(BGSDefaultObjectManager::GetLeftHandEquip())) {
                a_actor->Function6d6d40(0, nullptr);
            } else if (a_params.slot->ContainsSlot(BGSDefaultObjectManager::GetRightHandEquip())) {
                a_actor->Function6d6d40(1, nullptr);
            }
        }
        SendInventoryUpdateMessage(a_actor, a_object);
    }
}
