// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x82b950 Function82b950
// Adapted bodies: none.
#include "FreeFunction_82b950.h"

// Reserve a pointer slot and store the supplied item in it.
unsigned Function82b950(Owner82b950* owner, void* item)
{
    auto& list = owner->list;
    unsigned index;
    {
        Adapter82b950 adapter(&list);
        index = Reserve82b950(&list.size, &adapter, list.capacity, sizeof(item));
    }
    list.items[index] = item;
    return 1;
}

