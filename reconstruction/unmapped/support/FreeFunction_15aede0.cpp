// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aede0 Function15aede0
// Adapted bodies: none.
#include "FreeFunction_15aede0.h"

// Forward the input with a bounded output capacity and the default mode.
int Function15aede0(void* context, const void* input, void* output, int size)
{
    const int capacity = static_cast<unsigned>(size) > 0x7E000000u ? 0 : size + size / 255 + 16;
    return Encode15aede0(context, input, output, size, capacity, 1);
}
