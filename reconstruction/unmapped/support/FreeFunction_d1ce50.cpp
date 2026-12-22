// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1ce50 Functiond1ce50
// Adapted bodies: none.
#include "FreeFunction_d1ce50.h"

// Copy the key and retain the incoming object before releasing the previous one.
void Functiond1ce50(Entry_d1ce50* entry, const Source_d1ce50* source)
{
    entry->key = *source->key;
    auto slot = source->value;
    if (auto next = *slot) {
        next->countFlags = (next->countFlags + 1) & 0x8FFFFFFFu;
    }

    auto previous = entry->value;
    if (previous && (previous->countFlags & 0x03FFFFFFu)) {
        --previous->countFlags;
        Release_d1ce50(previous);
    }
    entry->value = *slot;
}
