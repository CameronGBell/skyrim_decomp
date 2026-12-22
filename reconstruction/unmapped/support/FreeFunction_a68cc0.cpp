// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa68cc0 Functiona68cc0
// Adapted bodies: none
#include "FreeFunction_a68cc0.h"

// Returns true if either embedded key is present in the lookup map.
bool Functiona68cc0(const Pair_a68cc0* a_self, void* a_map)
{
    void* found = Lookup_a76e60(a_map, a_self->key10);
    if (found == nullptr) {
        found = Lookup_a76e60(a_map, &a_self->key28);
    }
    return found != nullptr;
}
