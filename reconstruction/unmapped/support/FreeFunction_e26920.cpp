// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe26920 Functione26920
// Adapted bodies: none.
#include "FreeFunction_e26920.h"

// Visit both fields of each entry in the paged array.
void Functione26920(Pages_e26920* entries, void* visitor)
{
    for (unsigned i = 0; i < entries->count; ++i) {
        const std::size_t index = i;
        auto* page = entries->pages[index >> 8];
        auto& entry = page[index & 255];
        Visit_e26920(visitor, &entry.first, &entry.second);
    }
}
