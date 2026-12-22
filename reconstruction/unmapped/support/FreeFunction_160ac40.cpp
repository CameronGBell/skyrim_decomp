// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160ac40 Function160ac40
// Adapted bodies: none.
#include "FreeFunction_160ac40.h"

// Attach the item to its owner and append it, growing the list when full.
void Function160ac40(Owner_160ac40* owner, Item_160ac40* item)
{
    auto* attached = item;
    item->methods->attach(item, owner);
    auto& items = owner->items;
    if (items.limit != items.end) {
        *items.end = attached;
        ++items.end;
    } else {
        Insert_160ac40(&items, items.end, &item);
    }
}
