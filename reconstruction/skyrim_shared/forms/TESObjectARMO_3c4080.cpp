// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the 2013 symbol map tesv-2013-map; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names and types as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c4080 TESObjectARMO::InitWornArmor
// Adapted bodies: none
#include "TESObjectARMO_3c4080.h"

// Initializes the biped slot of one worn inventory entry: dispatches on the entry's form type,
// sets the weapon or light in the biped, and records a newly equipped hand item in the process.
bool TESObjectARMO::InitWornArmor(TESNPC* a_npc, Actor* a_actor, BSTSmartPointer<BipedAnim>* a_biped, InventoryEntryData* a_entry)
{
    bool result = false;
    TESForm* const pObject = a_entry->object;
    Actor* const actor = a_actor->formType == 0x3E ? a_actor : nullptr;
    ActorProcess* const process = actor ? actor->currentProcess : nullptr;
    if (pObject) {
        switch (static_cast<std::uint32_t>(pObject->formType)) {
        case 0x1A:
            static_cast<TESObjectARMO*>(pObject)->Function27eae0(a_npc->race, a_biped, a_npc->actorBaseFlags & 1);
            result = true;
            break;
        case 0x1F:
            for (BSSimpleList* node = a_entry->extraLists; node; node = node->next) {
                ExtraDataList* const extra = node->item;
                if (!extra) {
                    break;
                }
                if (extra->IsWorn(false, true)) {
                    (*a_biped)->PutLight(static_cast<LightForm*>(pObject), true);
                    if (actor && process && extra->GetCanNotWear()) {
                        process->AddEquippedObject(pObject, BGSDefaultObjectManager::GetLeftHandEquip());
                        if (!process->Function7206c0(true)) {
                            process->SetEquippedHandItemEntry(new InventoryEntryData(*a_entry), true);
                        }
                    }
                    result = true;
                } else if (extra->IsWorn(false, false)) {
                    (*a_biped)->PutLight(static_cast<LightForm*>(pObject), false);
                    if (actor && process && extra->GetCanNotWear()) {
                        process->AddEquippedObject(pObject, BGSDefaultObjectManager::GetRightHandEquip());
                        if (!process->Function7206c0(false)) {
                            process->SetEquippedHandItemEntry(new InventoryEntryData(*a_entry), false);
                        }
                    }
                    result = true;
                }
            }
            break;
        case 0x29:
            {
                BSSimpleList* node = a_entry->extraLists;
                while (node) {
                    ExtraDataList* const extra = node->item;
                    if (!extra) {
                        break;
                    }
                    if (extra->IsWorn(false, true)) {
                        (*a_biped)->PutWeapon(static_cast<TESObjectWEAP*>(pObject), true);
                        if (actor && process && extra->GetCanNotWear()) {
                            process->AddEquippedObject(pObject, BGSDefaultObjectManager::GetLeftHandEquip());
                            if (!process->GetCurrentlyEquippedWeapon(true)) {
                                process->SetEquippedHandItem(new InventoryEntryData(*a_entry), true, nullptr);
                            }
                        }
                    } else {
                        (*a_biped)->PutWeapon(static_cast<TESObjectWEAP*>(pObject), false);
                        if (actor && process && extra->GetCanNotWear()) {
                            process->AddEquippedObject(pObject, BGSDefaultObjectManager::GetRightHandEquip());
                            if (!process->GetCurrentlyEquippedWeapon(false)) {
                                process->SetEquippedHandItem(new InventoryEntryData(*a_entry), false, nullptr);
                            }
                        }
                    }
                    node = node->next;
                    result = true;
                }
            }
            break;
        case 0x2A:
            (*a_biped)->Function21ad20(pObject);
            result = true;
            break;
        }
    }
    return result;
}
