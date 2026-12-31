// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling body named below, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_f_f4.cpp:150 (PlayerCharacter::AddPlayerAddItemEvent, CC0-1.0); the event construction follows it, corrected to the pinned image listing
// Adapted bodies: PlayerCharacter::AddPlayerAddItemEvent, from the sibling source above; the owner resolution and story-event call are corrected to the pinned image listing.
// 0x747350 PlayerCharacter::AddPlayerAddItemEvent
#include "PlayerCharacter_747350.h"

// Tells the story manager that the player gained an item. The owner is turned into a counted reference:
// an NPC's high-process actor, or the actor holding an owner faction, falling back to the faction's
// owner actor when none is running.
void PlayerCharacter::AddPlayerAddItemEvent(TESForm* a_item, TESForm* a_owner, TESObjectREFR* a_source, std::uint32_t a_value)
{
    NiPointer<TESObjectREFR> ownerReference;
    if (a_owner) {
        if (a_owner->formType == 0x2B) {
            ObjectRefHandle handle;
            handle = g_processLists219e570->GetActorRefInHigh(static_cast<TESNPC*>(a_owner), false);
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, ownerReference);
        } else {
            TESFaction* faction = static_cast<TESFaction*>(a_owner);
            ObjectRefHandle handle;
            handle = g_processLists219e570->GetActorRefInHigh(faction, false, false);
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, ownerReference);
            if (!ownerReference) {
                Actor* actor = faction->Function671fa0();
                if (actor) {
                    ownerReference = actor;
                }
            }
        }
    }

    BGSAddToPlayerInventoryEvent event(ownerReference.get(), GetCurrentLocation(), a_source, a_item, a_value);
    BGSStoryEventManager* manager = BGSStoryEventManager::GetSingleton();
    manager->AddEvent_Impl(g_playerAddItemStoryEventIndex20b3a7c, &event);
}
