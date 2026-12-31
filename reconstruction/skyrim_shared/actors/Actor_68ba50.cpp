// Source exposure: mixed (community headers; run-time type information; CrashLogger PDB names; sibling sources through the included header; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kReferenceExtraChange: GUESS(low); the bit the call passes
// itemRef, itemId, actors, actorCount, i, actor, ammoEntry, fromActor, teammate, process, base: GUESS(low)
// 0x68ba50 Actor::AddObjectToContainer
// CI hash: 0x68ba50 ?AddObjectToContainer@Actor@@UEAAXPEAVTESBoundObject@@PEAVExtraDataList@@HPEAVTESObjectREFR@@@Z
// Adapted bodies: none known; the header lists what the origin check reports as similar
#include "Actor_68ba50.h"

// The change flag of a reference whose extra data was altered.
static constexpr std::uint32_t kReferenceExtraChange = 1 << 10;

// Gives the actor an item. The player reads a note at once instead of carrying it. Actors that were after the
// item turn to its new holder, and a trade between the player and a follower refreshes what the follower wears.
void Actor::AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr)
{
    if (a_object->formType == FormType::Note && this == g_actor31df300) {
        g_player3230778->Function757470(static_cast<BGSNote*>(a_object), true);
        delete a_extraList;
        return;
    }

    if (a_extraList) {
        // What the player owns needs no mark of its owner while the player carries it.
        if (this == g_actor31df300 && a_extraList->GetOwner() == g_player3230778->GetObjectReference()) {
            a_extraList->RemoveOwnership();
        }

        const ObjectRefPtr itemRef(a_extraList->GetReferenceHandle());
        if (itemRef) {
            const FormID itemId = itemRef->formID;
            itemRef->extraList.SetReferenceHandle(CreatedRefHandle(this));
            itemRef->AddChange(kReferenceExtraChange);

            BSScrapArray<ActorHandle> actors;
            g_processLists219e570->GetActorTargetinganObject(itemId, this, actors);
            const std::uint32_t actorCount = actors.size;
            for (std::uint32_t i = 0; i < actorCount; ++i) {
                const ActorPointer18ff80 actor(actors[i]);
                if (actor) {
                    actor->Function67f510(actor->GetPackageTarget().handle != 0 ? this : nullptr);
                }
            }
        }
    }

    TESObjectREFR::AddObjectToContainer(a_object, a_extraList, a_count, a_fromRefr);

    if (this == g_actor31df300 && a_object->formType == FormType::Ammo && g_player3230778->GetCurrentAmmo() == a_object) {
        InventoryEntryData* const ammoEntry = g_player3230778->GetProcess()->GetCurrentAmmoEntry();
        AdjustArrowsInQuiver(GetBiped1(false), nullptr);
        SendHUDMessage::ShowHUDAmmo(ammoEntry->GetDisplayName(), ammoEntry->GetCountDelta(), false);
    }

    if (a_fromRefr && !IsFormDisabled()) {
        Actor* const fromActor = a_fromRefr->AsActor();
        if (fromActor && !fromActor->IsFormDisabled() &&
            (a_object->formType == FormType::Armor ||
             (a_object->formType == FormType::Weapon && !static_cast<TESObjectWEAP*>(a_object)->IsBoundWeapon())) &&
            (this == g_actor31df300 || a_fromRefr == g_actor31df300) && (IsPlayerTeammate() || fromActor->IsPlayerTeammate())) {
            Actor* teammate = fromActor;
            if (this != g_actor31df300) {
                teammate = this;
            }
            AIProcess* const process = teammate->GetProcess();
            if (process) {
                if (process->processLevel <= PROCESS_TYPE::kMiddleHigh) {
                    process->Set3DUpdateFlag(RESET_3D_FLAGS::kModel | RESET_3D_FLAGS::kInitDefault);
                } else {
                    TESNPC* const base = static_cast<TESNPC*>(teammate->GetObjectReference());
                    base->InitParts(teammate, teammate->GetBiped2(), true);
                }
            }
        }
    }

    if (combatController) {
        combatController->Function561c00(true);
    }
}
