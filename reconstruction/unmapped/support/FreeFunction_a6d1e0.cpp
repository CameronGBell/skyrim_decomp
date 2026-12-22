// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa6d1e0 Functiona6d1e0
// Adapted bodies: none.
#include "FreeFunction_a6d1e0.h"

// Copy a found record, substituting an empty string for missing text.
bool Functiona6d1e0(void* table, unsigned key, Record_a6d1e0* destination)
{
    const auto* source = Find_a6d1e0(table, key);
    if (source) {
        CopyBase_a6d1e0(destination, source);
        destination->value = source->value;
        destination->text.assign(source->text);
    }
    return source != nullptr;
}
