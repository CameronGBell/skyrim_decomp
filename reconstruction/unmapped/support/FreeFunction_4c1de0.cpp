// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4c1de0 Function4c1de0
// Adapted bodies: none.
#include "FreeFunction_4c1de0.h"

// Count entries with flag bit five clear while holding the list lock.
unsigned Function4c1de0(List4c1de0* list)
{
    Guard4c1de0 guard;
    unsigned count = 0;
    for (unsigned i = 0; i < list->count; ++i) {
        const unsigned char group = static_cast<unsigned char>(list->entries[i]->flags >> 5);
        if (!(group & 1))
            ++count;
    }
    return count;
}
