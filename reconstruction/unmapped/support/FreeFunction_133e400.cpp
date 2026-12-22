// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133e400 Function133e400
// Adapted bodies: none.
#include "FreeFunction_133e400.h"

// Initialize the embedded state and reset the cursor to the empty range.
State133e400* Function133e400(State133e400* state, void* owner, void* source, void* target)
{
    return new (state) State133e400(owner, source, target);
}
