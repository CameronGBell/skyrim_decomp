// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x88cf60 Function88cf60
// Adapted bodies: none.
#include "FreeFunction_88cf60.h"
#include <intrin.h>

// Replace the retained object and read the value and flag.
void Function88cf60(State88cf60* state, void* stream)
{
    auto next = ReadObject88cf60(stream);
    auto old = state->object;
    if (old != next) {
        if (next) {
// Retain the incoming object before replacing the reference.
            _InterlockedIncrement(&next->refs);
        }
        state->object = next;
        if (old) {
// Release the outgoing reference atomically.
            const long count = _InterlockedDecrement(&old->refs);
            if (count == 0)
                old->Release88cf60();
        }
    }
    Read88cf60(stream, &state->value, 4, 4);
    Read88cf60(stream, &state->flag, 1, 1);
}
