// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2398b0 InventoryChanges::GetFirstFoodEntry
// Adapted bodies: none
#include "InventoryChanges_2398b0.h"

// Returns the entry of the first food the inventory holds, making an entry for one that only the base container lists.
InventoryEntryData* InventoryChanges::GetFirstFoodEntry()
{
    AutoMemContext context(kInventoryContext);
    TESContainer* const container = GetContainer();
    const std::uint32_t count = container->numContainerObjects;
    ContainerObject** const objects = container->containerObjects;
    IngredientItem* ingredient;
    // NOTE: the original keeps the last potion while it looks at an ingredient, so the food test below sees it again
    AlchemyItem* potion = nullptr;
    for (std::uint32_t i = 0; i < count; ++i) {
        ingredient = dynamic_cast<IngredientItem*>(objects[i]->obj);
        TESBoundObject* item;
        if (!ingredient) {
            potion = dynamic_cast<AlchemyItem*>(objects[i]->obj);
            item = potion;
        } else {
            item = ingredient;
        }
        if ((potion && potion->IsFood()) || (ingredient && ingredient->IsFood())) {
            InventoryEntryData* const data = FindEntry(item, 0, 0);
            if (!data) {
                return new InventoryEntryData(item, 0);
            }
            if (objects[i]->count + data->GetCountDelta() != 0) {
                return data;
            }
        }
    }

    for (SimpleListNode_234120<InventoryEntryData*>* node = entryList; node && (node->next || node->item); node = node->next) {
        ingredient = dynamic_cast<IngredientItem*>(node->item->object);
        TESBoundObject* item;
        if (!ingredient) {
            potion = dynamic_cast<AlchemyItem*>(node->item->object);
            item = potion;
        } else {
            item = ingredient;
        }
        if ((ingredient && ingredient->IsFood()) || (potion && potion->IsFood())) {
            if (!GetContainer()->HasItem(item) && node->item->GetCountDelta() > 0) {
                return node->item;
            }
        }
    }
    return nullptr;
}
