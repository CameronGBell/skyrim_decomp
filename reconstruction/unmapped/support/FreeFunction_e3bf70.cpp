// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3bf70 Functione3bf70
// Adapted bodies: none.
#include "FreeFunction_e3bf70.h"

// Clear a new record and assign the next identifier on successful allocation.
Recorde3bf70* Functione3bf70(Poole3bf70* pool)
{
    auto* allocator = pool->allocator;
    auto* record = allocator->methods->acquireRecord(allocator, sizeof(Recorde3bf70), 0);
    if (record) {
        record->slots[0] = 0;
        record->slots[1] = 0;
        record->slots[2] = 0;
        record->slots[3] = 0;
        record->slots[4] = 0;
        record->slots[5] = 0;
        record->slots[6] = 0;
        record->slots[7] = 0;
        record->flags = 0;
        const unsigned id = pool->nextId++;
        record->id = id;
        return record;
    }
    return nullptr;
}
