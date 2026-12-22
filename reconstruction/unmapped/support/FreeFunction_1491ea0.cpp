// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1491ea0 Function1491ea0
// CI hash: 0x1491ea0 ?Function1491ea0@@YAIPEAUTable1491ea0@@PEBQEAX_N@Z
// Adapted bodies: none.
#include "FreeFunction_1491ea0.h"

// Return the bit for a matching slot when the table mode permits lookup.
unsigned Function1491ea0(Table1491ea0* table, void* const* key, bool restricted)
{
    unsigned mask = 0;
    if ((table->flags & 3) == 3 || (!restricted && (table->flags & 3) == 2)) {
        void** slot = FindSlot1491ea0(table, *key);
        if (slot)
            mask = 1u << (slot - table->slots);
    }
    return mask;
}
