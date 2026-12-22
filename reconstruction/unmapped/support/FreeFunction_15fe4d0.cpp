// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15fe4d0 Function15fe4d0
// Adapted bodies: none.
#include "FreeFunction_15fe4d0.h"

// Deactivate the selected item and save the current value before resetting the state.
void Function15fe4d0(State15fe4d0* state)
{
    if (state->count > 0) {
        auto* item = state->items[state->index];
        item->table->setActive(item, false);
    }
    const float previous = state->value;
    state->value = 0.0f;
    state->previous = previous;
    state->elapsed = 0.0f;
    state->pending = nullptr;
    state->mode = 3;
}
