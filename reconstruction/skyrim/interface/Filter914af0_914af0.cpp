// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling sources; through the included headers, the sources named there).
// Code origin: adapted; written from the pinned image listing, after the merged Filter904840::Function904840 (skyrim/interface/Filter904840_904840.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:1062 resembles IsActor (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x914af0 Filter914af0::Function914af0
// CI hash: 0x914af0 ?Function914af0@Filter914af0@@QEAA_NPEAVInventoryEntryData@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the walk over the stacks follows Filter904840::Function904840 (skyrim/interface/Filter904840_904840.cpp), BSSimpleList::RemoveHead, which Remove runs, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161 (CC0-1.0), BSSimpleList::Remove from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557 (CC0-1.0), TESForm::As from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h (MIT); through bscore/BSSimpleList_3f31b0.h and skyrim_shared/forms/TESForm_180a90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
#include "Filter914af0_914af0.h"

// Whether the form is there and is an actor.
static inline bool IsActor(TESForm* a_form)
{
    return a_form && a_form->As<Actor>();
}

// Whether a perk lets the player take the item while it is worn.
inline bool Filter914af0::CanPickpocketEquipped(TESBoundObject* a_object) const
{
    float value = 0.0f;
    HandleEntryPoint38cff0(ENTRY_POINT::kCanPickpocketEquippedItem, g_player3230778, owner, a_object, &value);
    return value != 0.0f;
}

// Whether the list takes the entry; may take stacks out of it that are not to be offered.
bool Filter914af0::Function914af0(InventoryEntryData* a_entry)
{
    // Without an entry this is false, and the tests of the entry below end the function.
    const bool shown = Function940d00(a_entry);
    const bool worn = checkEquipped && mode == ContainerMode::kPickpocket && a_entry && a_entry->IsWorn();
    if ((shown || (a_entry && IsGold(a_entry->object))) && (!worn || (unk0C <= 0 && CanPickpocketEquipped(a_entry->object)))) {
        if (mode == ContainerMode::kNPCMode && checkEquipped) {
            TESNPC* const    base = IsActor(owner) ? owner->As<Actor>()->GetActorBase() : nullptr;
            BGSOutfit* const outfit = base ? base->defaultOutfit : nullptr;
            std::int32_t     removed = 0;
            BSSimpleList<ExtraDataList*>* node = a_entry->extraLists;
            while (outfit && node && node->item) {
                OutfitExtra* const record = FindOutfitExtra(node->item);
                if (record && record->outfitID == outfit->formID) {
                    ExtraDataList* const extra = node->item;
                    removed += extra->GetCount();
                    a_entry->extraLists->Remove(extra);
                    // The list has changed, so the walk starts again.
                    node = a_entry->extraLists;
                } else {
                    node = node->next;
                }
            }
            if (a_entry->GetCountDelta() > removed) {
                a_entry->SetCountDelta(a_entry->GetCountDelta() - removed);
            } else {
                return false;
            }
        }

        if (ownedOnly) {
            std::int32_t                  removed = 0;
            BSSimpleList<ExtraDataList*>* node = a_entry->extraLists;
            while (node && node->item) {
                PlayerCharacter* const player = g_player3230778;
                if (!a_entry->Function229900(player, node->item->GetOwner(), true)) {
                    ExtraDataList* const extra = node->item;
                    removed += extra->GetCount();
                    a_entry->extraLists->Remove(extra);
                    // The list has changed, so the walk starts again.
                    node = a_entry->extraLists;
                } else {
                    node = node->next;
                }
            }
            if (a_entry->GetCountDelta() > removed) {
                a_entry->SetCountDelta(a_entry->GetCountDelta() - removed);
            } else {
                return false;
            }
        }
        return true;
    }
    return false;
}
