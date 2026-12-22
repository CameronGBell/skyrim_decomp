// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x88f1d0 Function88f1d0
// Adapted bodies: none.
#include "FreeFunction_88f1d0.h"

static inline void assign_88f1d0(Object_88f1d0*& current, Object_88f1d0* next)
{
    auto* old = current;
    if (old != next) {
        if (next) {
// Retain the incoming reference before publication.
            _InterlockedIncrement(&next->references);
        }
        current = next;
        if (old) {
// Release the previous reference and test for final ownership.
            long count = _InterlockedDecrement(&old->references);
            if (count == 0)
                old->table->destroy_88f1d0(old);
        }
    }
}

// Replace the shared reference before copying the four data fields.
void Function88f1d0(Entry_88f1d0* destination, const Entry_88f1d0* source)
{
    assign_88f1d0(destination->object, source->object);
    destination->x = source->x;
    destination->y = source->y;
    destination->z = source->z;
    destination->w = source->w;
}
