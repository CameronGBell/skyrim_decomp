// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11900a0 Function11900a0
// Adapted bodies: none.
#include "FreeFunction_11900a0.h"

// Reset the data range and select its stride from the mode.
void Function11900a0(State_11900a0* state, void* data, unsigned count, unsigned mode)
{
    state->data = data;
    state->mode = mode;
    state->count = count;
    state->active = false;
    state->stride = 4;
    switch (mode) {
    case 0:
        state->stride = 0;
        break;
    case 3:
        state->stride = 8;
        break;
    case 4:
        state->stride = 12;
        break;
    }
}
