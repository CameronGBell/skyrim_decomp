// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3bc00 Functione3bc00
// Adapted bodies: none.
#include "FreeFunction_e3bc00.h"

// Move to the next span start or advance by its length when already inside.
void Functione3bc00(CursorE3bc00* cursor)
{
    const auto& it = cursor->iterator;
    if (it.index >= 0 && static_cast<std::uint64_t>(it.index) < it.table->count) {
        const auto& span = it.table->spans[it.index];
        if (cursor->position < span.start) {
            cursor->position = span.start;
        } else {
            cursor->position += span.length;
            cursor->iterator.AdvanceE3bc00();
        }
    } else {
        cursor->position = cursor->fallback->count;
    }
}
