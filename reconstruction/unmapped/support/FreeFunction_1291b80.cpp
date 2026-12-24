// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1291b80 Function1291b80
// CI hash: 0x1291b80 ?Function1291b80@@YAXPEAUState1291b80@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_1291b80.h"

// Under the lock, handle an enabled idle state unless suppressed.
void Function1291b80(State1291b80* state, bool suppress)
{
    Guard1291b80 guard(state);
    if (state->enabled1291b80 && !suppress && !state->count1291b80)
        handle1291b80(state, state);
}
