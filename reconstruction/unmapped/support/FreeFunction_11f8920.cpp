// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f8920 Function11f8920
// Adapted bodies: none.
#include "FreeFunction_11f8920.h"

// Select the smaller measure unless the remaining allowance requires a third measurement.
float Function11f8920(const void* a, const void* b, const void* c)
{
    const float first = Measure_11f8920(a, b, c);
    const float second = Measure_11f8920(b, a, c);
    const float sum = second + first;
    if (sum >= g_limit_11f8920)
        return 0.0f;

    const float smaller = second < first ? second : first;
    if (g_limit_11f8920 - sum >= smaller)
        return smaller;
    return Measure_11f8920(c, b, a);
}
