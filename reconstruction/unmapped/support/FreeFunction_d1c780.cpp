// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1c780 Functiond1c780
// Adapted bodies: none.
#include "FreeFunction_d1c780.h"

// Release items in reverse order and return the storage to the heap.
void Functiond1c780(List_d1c780* list)
{
    auto count = list->count;
// Keep the past-start position as an unsigned address, never a pointer.
    auto cursor = reinterpret_cast<std::uintptr_t>(list->items) + (count - 1) * sizeof(Item_d1c780*);
    while (count) {
        auto item = *reinterpret_cast<Item_d1c780**>(cursor);
        if (--item->references == 0)
            Destroy_d1c780(item);
        cursor -= sizeof(Item_d1c780*);
        --count;
    }
    g_heap_d1c780->ops->release(g_heap_d1c780, list->items);
}
