// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12544a0 Function12544a0
// Adapted bodies: none.
#include "FreeFunction_12544a0.h"

// Forward a copy of the request when the handler is enabled and active.
unsigned Function12544a0(State_12544a0* state, Request_12544a0 request)
{
    unsigned result;
    if (state->enabled) {
        if (state->active && state->handler) {
            result = dispatch_12544a0(state->handler, request);
        } else {
            result = 3;
        }
    } else {
        result = 4;
    }
    return result;
}
