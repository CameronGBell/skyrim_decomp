// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1227280 Function1227280
// Adapted bodies: none.
#include "FreeFunction_1227280.h"

// Advance the cursor and copy the selected field while maintaining reference counts.
bool Function1227280(Cursor1227280* cursor, Value1227280* output)
{
    ++cursor->index;
    const bool available = cursor->table->count > cursor->index;
    if (available) {
        const auto& value = cursor->table->rows[cursor->index].*cursor->field;
        output->id = value.id;
        auto next = value.reference;
        auto previous = output->reference;
        if (next != previous) {
            if (next) {
// Retain the new reference before publishing it.
                _InterlockedIncrement(&next->refs);
            }
            output->reference = next;
// Release the previous reference exactly once.
            if (previous && _InterlockedExchangeAdd(&previous->refs, -1) == 1)
                delete previous;
        }
    }
    return available;
}
