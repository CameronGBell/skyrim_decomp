// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c7060 Function7c7060
// Adapted bodies: none.
#include "FreeFunction_7c7060.h"

// Normalize value 63 when the denominator is positive, otherwise return zero.
void Function7c7060(void*, void*, void*, Source_7c7060* source, float* result)
{
    float denominator = denominator_7c7060(source);
    *result = denominator > 0.0f ? source->reader.read(63) / denominator : 0.0f;
}
