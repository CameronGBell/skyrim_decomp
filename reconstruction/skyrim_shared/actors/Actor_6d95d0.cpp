// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d95d0 Actor::TrapSoul
// CI hash: 0x6d95d0 ?TrapSoul@Actor@@QEAA_NPEAV1@@Z
// Adapted bodies: none
#include "Actor_6d95d0.h"

// Puts the soul of a dead actor into the best soul gem this actor carries. Returns whether the soul was captured.
bool Actor::TrapSoul(Actor* a_target)
{
    bool captured = false;
    if (!IsDead(false) && a_target && a_target->IsDead(false) && a_target->GetSoul()) {
        const bool        isPlayer = this == g_actor31df300;
        InventoryChanges* changes = extraList.GetInventoryChanges();
        if (changes) {
            InventoryChanges::FindBestSoulGemVisitor visitor(a_target);
            changes->VisitInventory(visitor);
            if (visitor.bestGem) {
                if (visitor.bestGem->GetMaximumCapacity() == a_target->GetSoulLevel() && visitor.bestGem->GetLinkedSoulGem()) {
                    // A soul that fills the gem turns it into its filled counterpart.
                    changes->Function22c310(visitor.bestGem->GetLinkedSoulGem(), nullptr, 1, nullptr);
                    changes->RemoveItem(this, visitor.bestGem, 1, 0, nullptr, nullptr, nullptr, nullptr);
                } else {
                    InventoryEntryData* entry = changes->Function234120(visitor.bestGem, true, false);
                    if (!entry) {
                        entry = new InventoryEntryData(visitor.bestGem, 0);
                        changes->Function22cd20(entry, true);
                    }
                    entry->Function22a010(a_target->GetSoulLevel());
                }
                captured = true;
                if (a_target->currentProcess) {
                    a_target->currentProcess->Function728560();
                }
            }
        }

        if (isPlayer) {
            if (captured) {
                ShowNotification991a30(g_soulCaptured20ac0b0, nullptr, true);

                TESForm* form = BGSDefaultObjectManager::GetDefaultObject(kSoulCapturedSound);
                if (form && form->formType == FormType::SoundRecord) {
                    BSSoundHandle handle;
                    BSAudioManager::Functioncca610()->BuildSoundDataFromDescriptor(
                        handle, static_cast<BGSSoundDescriptorForm*>(form), kSoulCapturedSoundFlags);
                    handle.Play();
                }

                SoulsTrapped::SendEvent(this, a_target);
            } else {
                ShowNotification991a30(g_soulGemTooSmall20acbd8, nullptr, true);
            }
        }
    }
    return captured;
}
