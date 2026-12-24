// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa42500 Functiona42500
// Adapted bodies: none.
#include "FreeFunction_a42500.h"

// Check the input and refresh the retained node even if the check fails.
extern "C" bool Functiona42500(Statea42500* state, void* input)
{
    bool success = Checka42500(state, input) && Reada42500(input, &state->key);
    auto next = g_registrya42500->selected;
    auto old = state->active;
    if (next != old) {
        if (next) {
// Acquire a shared reference before publication.
            _InterlockedIncrement(&next->refs);
        }
        state->active = next;
        if (old) {
// Detect the last reference atomically.
            long previous = _InterlockedExchangeAdd(&old->refs, -1);
            if (previous == 1)
                old->dispose(previous);
        }
    }
    return success;
}
