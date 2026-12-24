// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12827c0 Function12827c0
// CI hash: 0x12827c0 ?Function12827c0@@YAXPEAUState12827c0@@IV?$shared_ptr@X@std@@@Z
// Adapted bodies: none.
#include "FreeFunction_12827c0.h"

// Forward a value to the receiver while retaining the supplied handle.
void Function12827c0(State12827c0* state, unsigned value, Handle12827c0 handle)
{
    if (!state->receiver)
        Fail12827c0();
    state->receiver->send(&value);
}
