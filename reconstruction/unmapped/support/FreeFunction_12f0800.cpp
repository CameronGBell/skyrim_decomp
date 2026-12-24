// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f0800 Function12f0800
// Adapted bodies: none.
#include "FreeFunction_12f0800.h"

// Clear the destination before copying the recorded number of characters.
static inline void Refill_12f0800(Buffer_12f0800* dest, const Buffer_12f0800& source)
{
    dest->length = 0;
    dest->data[0] = 0;
    Copy_12f0800(dest, source.data, source.length);
}

// Copy the two scalar fields and refill both buffers from the source.
void Function12f0800(State_12f0800* state, const Pair_12f0800* source)
{
    auto& dest = state->buffers;
    dest.first = source->first;
    dest.second = source->second;
    Refill_12f0800(&dest.left, source->left);
    Refill_12f0800(&dest.right, source->right);
}
