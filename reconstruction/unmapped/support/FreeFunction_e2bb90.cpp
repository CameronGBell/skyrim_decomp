// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2bb90 Functione2bb90
// Adapted bodies: none.
#include "FreeFunction_e2bb90.h"

// Advance one record and move to the next block when the payload is exhausted.
void Functione2bb90(Cursor_e2bb90* cursor)
{
    if (cursor->index >= cursor->count) {
        return;
    }
    if ((*cursor->current & 7) == 0) {
        ++cursor->current;
    } else {
        SkipRecord_e2bb90(cursor);
    }
    ++cursor->index;

    auto* block = reinterpret_cast<Block_e2bb90*>(cursor->start - cursor->offset);
    if (cursor->current - block->data >= block->length) {
        Block_e2bb90* next = block->next;
        cursor->current = next ? next->data : nullptr;
        if (next) {
            cursor->start = cursor->current;
            cursor->offset = static_cast<std::uint16_t>(
                reinterpret_cast<std::uintptr_t>(cursor->start) - reinterpret_cast<std::uintptr_t>(next));
        }
    }
}
