// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x7265c0 ActorProcess::ComputeShouldUseTorch
// CI hash: 0x7265c0 ?ComputeShouldUseTorch@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "ActorProcess_7265c0.h"

// Puts the torch away while the actor uses furniture, and otherwise, each time the evaluation timer has run out,
// takes out the best light when it is dark enough or puts the torch away when it is not.
void ActorProcess::ComputeShouldUseTorch(Actor* a_actor)
{
    if (a_actor->IsInSittingSleepingState(false) || (middleHigh && middleHigh->furnitureIdle)) {
        // The hands are needed for the furniture, so the torch goes away.
        InventoryEntryData* torch = GetCurrentTorch(true);
        if (torch && !torch->IsLockedOn()) {
            ActorEquipManager::GetSingleton()->UnequipObject(a_actor, torch->object, nullptr, 1, nullptr, false);
        }
    } else if (middleHigh && !a_actor->IsInCombat() && !a_actor->IsInSittingSleepingState(false)) {
        InventoryEntryData* wornTorch = GetCurrentTorch(true);
        if (wornTorch && wornTorch->IsLockedOn()) {
            return;
        }

        if (middleHigh) {
            if (middleHigh->torchEvaluationTimer < 0.0f) {
                const bool useTorch = a_actor->CalculateDarkEnoughForTorch();
                InventoryEntryData* torch = GetCurrentTorch(true);
                if (useTorch) {
                    if (!torch) {
                        TESObjectLIGH* light = nullptr;
                        if (a_actor->actorState2.weaponState >= WEAPON_STATE::kDrawn) {
                            // A drawn weapon keeps the slot the torch would need.
                            light = a_actor->GetBestLight();
                            if (light && FindEquippedForSlot6eaf60(light->GetEquipSlot())) {
                                return;
                            }
                        }
                        if (!light) {
                            light = a_actor->GetBestLight();
                        }
                        if (light) {
                            ActorEquipManager::GetSingleton()->EquipObject(a_actor, light);
                        }
                    }
                } else if (torch) {
                    ActorEquipManager::GetSingleton()->UnequipObject(a_actor, torch->object, nullptr, 1, nullptr, false);
                }
            } else {
                middleHigh->torchEvaluationTimer -= g_secondsSinceLastFrame3275608;
            }
        }
    }
}
