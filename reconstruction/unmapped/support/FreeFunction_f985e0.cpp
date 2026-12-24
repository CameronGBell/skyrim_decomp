// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf985e0 Functionf985e0
// Adapted bodies: none.

#include "FreeFunction_f985e0.h"

// Allocate a new item and copy its key and managed value.
Item_f985e0* Functionf985e0(const Item_f985e0* source)
{
    Item_f985e0* item = new Item_f985e0;
// NOTE: The copy assumes allocation succeeds even on the null storage path.
    item->key = source->key;
    Copy_f985e0(&item->value, &source->value);
    return item;
}
