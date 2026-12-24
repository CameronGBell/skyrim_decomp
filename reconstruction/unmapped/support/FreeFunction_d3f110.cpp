// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3f110 Functiond3f110
// Adapted bodies: none.
#include "FreeFunction_d3f110.h"

// Destroy nonempty values in reverse order and release the entry storage.
void Functiond3f110(Tabled3f110* table)
{
    auto remaining = table->count;
    auto* end = table->entries + remaining;
    while (remaining) {
        auto* value = end[-1].value;
        if (value)
            destroyd3f110(value);
        --end;
        --remaining;
    }
    allocatord3f110->ops->release(allocatord3f110, table->entries);
}
