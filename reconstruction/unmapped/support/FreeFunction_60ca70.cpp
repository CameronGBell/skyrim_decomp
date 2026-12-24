// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60ca70 Function60ca70
// Adapted bodies: none.
#include "FreeFunction_60ca70.h"

// Release each populated item and reset the list.
extern "C" void Function60ca70(List_60ca70* list)
{
    for (unsigned i = 0; i < list->count; ++i) {
        Item_60ca70* item = list->items[i];
        if (item) {
            ClearData_60ca70(item->data);
            ClearItem_60ca70(item);
            ::operator delete(item, sizeof(Item_60ca70));
        }
    }
    if (list->items) {
        FreeArray_60ca70(list);
        list->count = 0;
    }
}
