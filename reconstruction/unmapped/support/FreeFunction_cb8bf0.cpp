// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcb8bf0 Functioncb8bf0
// Adapted bodies: none.
#include "FreeFunction_cb8bf0.h"

// Negate each floating-point element in the sequence.
void Functioncb8bf0(void* sequence)
{
    const int count = count_cb8bf0(sequence);
    for (int index = 0; index < count; ++index) {
        float* source = element_cb8bf0(sequence, index);
        float* destination = element_cb8bf0(sequence, index);
        *destination = -*source;
    }
}
