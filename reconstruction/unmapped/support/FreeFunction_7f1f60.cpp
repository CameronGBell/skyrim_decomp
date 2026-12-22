// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f1f60 Function7f1f60
// Adapted bodies: none.
#include "FreeFunction_7f1f60.h"

// Select the entry whose weight interval contains the draw.
extern "C" void* Function7f1f60(const Choices7f1f60* choices)
{
    unsigned total = choices->total;
    unsigned remaining = Draw7f1f60(GetGenerator7f1f60(), total);
    for (unsigned i = 0; i < choices->count; ++i) {
        unsigned weight = choices->weights[i];
        if (remaining < weight) {
            return choices->entries[i];
        }
        remaining -= weight;
    }
    return nullptr;
}
