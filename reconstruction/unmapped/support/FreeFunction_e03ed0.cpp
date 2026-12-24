// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe03ed0 Functione03ed0
// Adapted bodies: none.
#include "FreeFunction_e03ed0.h"

// Release the buffer, destroy the base and optionally free the object storage.
Object_e03ed0* Functione03ed0(Object_e03ed0* object, unsigned flags)
{
    object->table = g_table_e03ed0;
    if (object->buffer) {
        g_allocator_e03ed0->operations->release(g_allocator_e03ed0, object->buffer);
    }
    DestroyBase_e03ed0(object);
    if (flags & 1) {
        if (!(flags & 4)) {
            g_allocator_e03ed0->operations->release(g_allocator_e03ed0, object);
        } else {
            FreeSized_e03ed0(object, sizeof(Object_e03ed0));
        }
    }
    return object;
}
