// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb4a40 Functiondb4a40
// Adapted bodies: none.
#include "FreeFunction_db4a40.h"
#include <intrin.h>

// Close the listener and release its shared entry before destroying the base object.
void Functiondb4a40(Object_db4a40* object)
{
    object->table = g_primary_db4a40;
    object->secondary = g_secondary_db4a40;
    object->listener.table = g_listener_db4a40;
    Close_db4a40(&object->listener);
    auto* entry = reinterpret_cast<Entry_db4a40*>(object->tagged & ~std::uintptr_t{3});
// Return the entry only on the last release.
    if (_InterlockedExchangeAdd(&entry->references, -1) == 1)
        g_pool_db4a40->table->release(g_pool_db4a40, entry);
    Destroy_db4a40(object);
}
