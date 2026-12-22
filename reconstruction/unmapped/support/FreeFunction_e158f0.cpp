// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe158f0 Functione158f0
// Adapted bodies: none.
#include "FreeFunction_e158f0.h"

// Adjust the source value by mode, clamping the remaining amount in mode two.
int Functione158f0(const Statee158f0* state)
{
    int value = state->source->operations->read(state->source);
    switch (state->mode) {
    case 1:
        value += state->adjustment - state->offset;
        break;
    case 2: {
        const int remaining = value - state->offset;
        value = remaining >= 0 ? remaining : 0;
        break;
    }
    }
    return value;
}
