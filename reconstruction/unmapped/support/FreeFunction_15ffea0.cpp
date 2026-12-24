// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ffea0 Function15ffea0
// Adapted bodies: none.
#include "FreeFunction_15ffea0.h"

// Select the first available item and reset the transition state.
void Function15ffea0(Selection15ffea0* selection)
{
    if (selection->count > 0) {
        auto current = selection->items[selection->index];
        current->table->setActive(current, false);
        selection->index = 0;
        auto first = selection->items[0];
        first->table->setActive(first, true);
    }
// Preserve the exact single-precision progress value.
    const auto progress = _mm_load_ss(&selection->progress);
// Copy only the previous progress field.
    _mm_store_ss(&selection->previous, progress);
    selection->progress = 0.0f;
    selection->elapsed = 0;
    selection->mode = 3;
    selection->pending = nullptr;
}
