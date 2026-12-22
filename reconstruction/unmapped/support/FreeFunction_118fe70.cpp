// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x118fe70 Function118fe70
// Adapted bodies: none.
#include "FreeFunction_118fe70.h"

// Update the context and value, clearing the pending flag and mapping known modes to codes.
extern "C" void Function118fe70(State_118fe70* state, void* context, unsigned value, unsigned mode)
{
    state->context = context;
    state->value = value;
    state->pending = false;
    switch (mode) {
    case 0: state->code = 0; break;
    case 1: state->code = 57; break;
    case 2: state->code = 42; break;
    }
}
