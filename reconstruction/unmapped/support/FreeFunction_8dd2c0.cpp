// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8dd2c0 Function8dd2c0
// Adapted bodies: none.
#include "FreeFunction_8dd2c0.h"

// Hold the collection lock while updating an entry.
void Function8dd2c0(Collection8dd2c0* collection, void* key, uint64_t value)
{
    bool result;
    Guard8dd2c0 guard(collection);
    Update8dd2c0(collection->data8dd2c0, &key, value, &result);
}
