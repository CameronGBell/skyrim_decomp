// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// leveledIndex, level, ref, npc, capture, baseContainer, numObjects, objects, object, form, found, link, entry, lists, calced, i, pass: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x23c380 InventoryChanges::InitLeveledItems
// Adapted bodies: none
#include "InventoryChanges_23c380.h"

// Adds the owner's outfit items, then resolves every leveled-item record of the owner's container
// that no inventory entry has resolved yet.
void InventoryChanges::InitLeveledItems()
{
    unk19 = true;
    std::int32_t leveledIndex = 0;

    TESObjectREFR* ref = owner;
    std::uint16_t level = 0;
    if (TESNPC* npc = GetOwnerNPC()) {
        level = npc->GetLevel();
    } else if (ref) {
        level = ref->GetCalcLevel(true);
    }

    if (TESNPC* npc = GetOwnerNPC()) {
        OutfitItemCapture capture{ npc->defaultOutfit, this, level };
        AddOutfitItems(capture);
        capture.outfit = npc->sleepOutfit;
        AddOutfitItems(capture);
    }

    TESContainer* baseContainer = ContainerOf(owner);
    const std::uint32_t numObjects = baseContainer->numContainerObjects;
    ContainerObject** objects = baseContainer->containerObjects;
    for (std::uint32_t i = 0; i < numObjects; ++i) {
        ContainerObject* object = objects[i];
        TESBoundObject* form = object->obj;
        if (form && form->formType == kLeveledItemFormType) {
            bool found = false;
            for (BSSimpleList<InventoryEntryData*>* link = entryList; link && !link->IsEmptyNode(); link = link->next) {
                InventoryEntryData* entry = link->item;
                if (!entry || found) {
                    break;
                }
                for (BSSimpleList<ExtraDataList*>* lists = entry->extraLists; lists && lists->item; lists = lists->next) {
                    if (lists->item->GetLeveledItemIndex() == leveledIndex) {
                        found = true;
                    }
                }
            }

            if (!found) {
                BSScrapArray<CALCED_OBJECT> calced(16);
                static_cast<TESLevItem*>(form)->CalculateCurrentFormList(level, static_cast<std::int16_t>(std::abs(object->count)), calced, 0, true);
                if (object->itemExtra && object->itemExtra->GetHealthMult() != 1.0f) {
                    // Observed: the element index is the record counter i, not the pass counter,
                    // so every pass sets the same element.
                    for (std::uint32_t pass = 0; pass < calced.size; ++pass) {
                        calced[i].containerItem.SetHealthMult(object->itemExtra->GetHealthMult());
                    }
                }
                AddLeveledObjects(calced, leveledIndex, nullptr);
            }
            ++leveledIndex;
        }
    }
    unk19 = false;
}
