// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1305c30 Function1305c30
// CI hash: 0x1305c30 ?Function1305c30@@YA_NPEAUState1305c30@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_1305c30.h"

// Check for a non-null current value while holding the state lock.
bool Function1305c30(State1305c30* state, void* value)
{
    Guard1305c30 guard(&state->lock);
    return value && state->current == value;
}
