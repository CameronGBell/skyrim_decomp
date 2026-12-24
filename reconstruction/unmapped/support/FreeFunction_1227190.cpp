// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1227190 Function1227190
// CI hash: 0x1227190 ?Function1227190@@YA_NPEAUCursor_1227190@@PEAUValue_1227190@@@Z
// Adapted bodies: none.
#include "FreeFunction_1227190.h"

#include <intrin.h>

// Reset a nonempty cursor and copy its first value with shared ownership.
bool Function1227190(Cursor_1227190* cursor, Value_1227190* output)
{
    auto* source = cursor->source;
    const auto count = source->count;
    if (count) {
        cursor->index = 0;
        auto* value = reinterpret_cast<Value_1227190*>(&source->storage[cursor->offset]);
        output->key = value->key;
        auto* next = value->object;
        auto* old = output->object;
        if (next != old) {
            if (next) {
// Retain the incoming object before replacing the reference.
                _InterlockedIncrement(&next->references);
            }
            output->object = next;
// Release the outgoing reference and destroy the object on last release.
            if (old && _InterlockedExchangeAdd(&old->references, -1) == 1)
                old->ops->destroy(old, 1);
        }
    }
    return count != 0;
}
