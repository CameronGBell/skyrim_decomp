// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x997600 Function997600
// Adapted bodies: none.
#include "FreeFunction_997600.h"

// Set up an enabled object with empty slots and the supplied context.
Object997600* Function997600(Object997600* object, void* context)
{
    object->count = 0;
    object->context = context;
    object->flags = 0;
    object->table = &g_table997600;
    object->slots[0] = nullptr;
    object->slots[1] = nullptr;
    object->slots[2] = nullptr;
    object->slots[3] = nullptr;
    object->slots[4] = nullptr;
    object->slots[5] = nullptr;
    object->next = nullptr;
    object->enabled = true;
    Setup997600(object);
    return object;
}
