// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from unmapped/support/ItemList_903660.h in this repository, with this function's own item evaluation and filter calls.
// SPDX-License-Identifier: CC0-1.0
// 0x9146d0 Function9146d0
// Adapted bodies: ItemList_903660::Rebuild from unmapped/support/ItemList_903660.h in this repository; no outside source.
#include "FreeFunction_9146d0.h"

// Filters, evaluates, sorts, and repopulates the list's script array.
void Function9146d0(ItemList_9146d0* a_self, Order_9146d0& a_order)
{
    a_self->scriptItems.Clear();
    for (Item_9146d0* item : a_self->items) {
        item->unk39 = CanUseFilter_940f40(static_cast<std::uint32_t>(item->GetFilterFlag()));
        if (item->unk39) {
            float value30 = FLT_MIN;
            std::uint32_t value34 = 0;
            a_order.Evaluate(item->entry, value30, value34, true, false);
            item->value30 = value30;
            item->value34 = value34;
            item->isQuest38 = item->entry->IsQuestObject();
        }
    }
    a_self->items.Sort(a_order);
    for (Item_9146d0** item = a_self->items.begin(); item != a_self->items.end(); ++item) {
        a_self->scriptItems.Add((*item)->scriptItem);
    }
    a_self->disabled = false;
}
