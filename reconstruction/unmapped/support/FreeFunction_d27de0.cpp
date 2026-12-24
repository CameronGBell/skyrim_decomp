// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd27de0 Functiond27de0
// Adapted bodies: none.
#include "FreeFunction_d27de0.h"

// Populate a missing slot and retry the lookup once.
void* Functiond27de0(Tabled27de0* table, int key)
{
    const int slot = key;
    auto entry = Findd27de0(&table->indexd27de0, &key);
    if (!entry) {
        Populated27de0(table, &table->slotsd27de0[slot]);
        entry = Findd27de0(&table->indexd27de0, &key);
    }
    return entry ? *entry : nullptr;
}
