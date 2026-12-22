// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce4920 Functionce4920
// Adapted bodies: none.
#include "FreeFunction_ce4920.h"
#include <intrin.h>

// Release the old reference and refresh the cached value when the entry changes.
Handlece4920* Functionce4920(Handlece4920* dest, const Handlece4920* source)
{
    if (dest->entry != source->entry) {
        if (dest->entry) {
// Drop the shared reference atomically.
            _InterlockedDecrement(&dest->entry->references);
        }
        dest->entry = source->entry;
        dest->value = dest->entry ? Acquirece4920(dest->entry) : nullptr;
    }
    return dest;
}
