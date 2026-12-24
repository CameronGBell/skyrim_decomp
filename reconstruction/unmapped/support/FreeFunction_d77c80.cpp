// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd77c80 Functiond77c80
// Adapted bodies: none.
#include "FreeFunction_d77c80.h"

// Release all table entries and then free the optional storage.
void Functiond77c80(Table_d77c80* table)
{
    auto slot = table->entries;
    for (unsigned long long remaining = 157; remaining; --remaining, ++slot)
    {
        auto entry = *slot;
        if (--entry->references == 0)
            Destroy_d77c80(entry);
        *slot = nullptr;
    }
    if (table->storage)
        ReleaseStorage_d77c80(table->storage);
}
