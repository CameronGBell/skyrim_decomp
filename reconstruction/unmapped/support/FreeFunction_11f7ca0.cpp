// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f7ca0 Function11f7ca0
// Adapted bodies: none.
#include "FreeFunction_11f7ca0.h"

// Drop the references held by a range of slots and destroy unreferenced objects.
extern "C" void Function11f7ca0(Table_11f7ca0* table, unsigned start, unsigned count)
{
    Slot_11f7ca0* entries = table->mode < 0 ? table->local : table->entries;
    Slot_11f7ca0* slot = entries + start;
    if (!count) {
        return;
    }
    unsigned long long remaining = count;
    do {
        Object_11f7ca0* object = slot->object;
// Release the shared reference atomically.
        if (object && _InterlockedExchangeAdd(&object->references, -1) == 1) {
            Destroy_11f7ca0(object);
            ::operator delete(object, sizeof(Object_11f7ca0));
        }
        ++slot;
    } while (--remaining);
}
