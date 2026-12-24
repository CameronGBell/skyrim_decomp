// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1395410 Function1395410
// Adapted bodies: none.
#include "FreeFunction_1395410.h"

// Detach the pending item when enabled and release any ownership left after processing.
void Function1395410(State1395410* state)
{
    if (state->enabled && state->queue.pending.data) {
        Item1395410 item{ state->queue.pending.data, state->queue.pending.release };
        state->queue.pending.data = nullptr;
        state->queue.pending.release = nullptr;
        consume1395410(&state->queue, &item);
    }
}
