// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b85a0 Function3b85a0
// CI hash: 0x3b85a0 ?Function3b85a0@@YAXPEAX0PEBUIndex_3b85a0@@PEAUTable_3b85a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_3b85a0.h"

// Store a value by index and count newly occupied slots.
void Function3b85a0(void*, void* value, const Index_3b85a0* key, Table_3b85a0* table)
{
    if (!value || !key || !table)
        return;

    const unsigned index = key->index;
    if (index >= table->size)
        Grow_3b85a0(table, index + 1);

    if (index >= table->size) {
        table->size = index + 1;
        ++table->occupied;
    } else if (!table->slots[index]) {
        ++table->occupied;
    }
    table->slots[index] = value;
}
