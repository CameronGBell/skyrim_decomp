// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x48d930 Function48d930
// Adapted bodies: none.
#include "FreeFunction_48d930.h"

// Dispatch items with a context to one of two handlers by category.
void Function48d930(void* owner, Item_48d930*** entry)
{
    Item_48d930* item = **entry;
    if (!item->context_48d930)
        return;

    switch (Category_48d930(item)) {
    case 0:
    case 1:
        First_48d930(owner, entry);
        break;
    case 2:
    case 3:
        Second_48d930(owner, entry);
        break;
    }
}
