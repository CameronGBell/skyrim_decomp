// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe74270 Functione74270
// Adapted bodies: none.
#include "FreeFunction_e74270.h"

// Clear occupied entries, release the table storage and reset the owner.
void Functione74270(Table_e74270** table)
{
    if (*table) {
        auto last = (*table)->last;
        for (unsigned long long index = 0; index <= last; ++index) {
            auto& entry = (*table)->entries[index];
            if (entry.key != -2)
                clear_e74270(&entry);
        }
        g_allocator_e74270->methods->release_e74270(g_allocator_e74270, *table);
        *table = nullptr;
    }
}
