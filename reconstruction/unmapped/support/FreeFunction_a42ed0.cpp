// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa42ed0 Functiona42ed0
// Adapted bodies: none.
#include "FreeFunction_a42ed0.h"
#include <intrin.h>

// Check the state and refresh its retained object regardless of the result.
bool Functiona42ed0(Statea42ed0* state, void* stream)
{
    bool result = Begina42ed0(state, stream) && Checka42ed0(stream, &state->field);
    auto next = g_managera42ed0->current;
    auto old = state->object;
    if (next != old) {
        if (next) {
// Retain the incoming object before replacing the reference.
            _InterlockedIncrement(&next->refs);
        }
        state->object = next;
        if (old) {
// Drop the retained reference atomically.
            long previous = _InterlockedExchangeAdd(&old->refs, -1);
            if (previous == 1)
                old->Releasea42ed0(previous);
        }
    }
    return result;
}
