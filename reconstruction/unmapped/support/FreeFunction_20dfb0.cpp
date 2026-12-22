// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x20dfb0 Function20dfb0
// Adapted bodies: none.
#include "FreeFunction_20dfb0.h"

// Clear each active entry and reset the batch to its empty state.
void Function20dfb0(Batch20dfb0* batch)
{
    unsigned count = batch->flags & 0x7fffffff;
    for (unsigned i = 0; i < count; ++i) {
        Clear20dfb0(&batch->entries[i]);
    }
    batch->flags = 0x80000000;
}
