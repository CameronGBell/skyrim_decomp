// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd76e10 Functiond76e10
// Adapted bodies: none.
#include "FreeFunction_d76e10.h"

// Initialize an empty state and retain its shared resource.
Stated76e10* Functiond76e10(Stated76e10* state, void* source, Resourced76e10* const* resource)
{
    state->active = false;
    state->first = nullptr;
    state->last = nullptr;
    state->owner = nullptr;
    state->context = source ? Resolved76e10(source) : nullptr;
    auto* shared = *resource;
    state->resource = shared;
    ++shared->references;
    state->data = nullptr;
    state->next = nullptr;
    state->items = nullptr;
    state->count = 0;
    state->buffer = nullptr;
    state->capacity = 0;
    state->cursor = nullptr;
    state->enabled = true;
    state->pending = false;
    return state;
}
