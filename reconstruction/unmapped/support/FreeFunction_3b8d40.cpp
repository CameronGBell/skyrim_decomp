// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b8d40 Function3b8d40
// Adapted bodies: none.
#include "FreeFunction_3b8d40.h"

// Hold a copy of the record key for the duration of the lookup.
void* Function3b8d40(void* owner, const Record3b8d40* record)
{
    if (record) {
        Handle3b8d40 key(record->value3b8d40);
        return Lookup3b8d40(owner, &key);
    }
    return nullptr;
}
