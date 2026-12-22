// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f2b80 Function8f2b80
// Adapted bodies: none.
#include "FreeFunction_8f2b80.h"

// Scale the sample using two shared parameters and multiply by the measurement.
float Function8f2b80(void* source, void* context)
{
    const float factor = Scale8f2b80(Sample8f2b80(source, context), g_first8f2b80, g_second8f2b80);
    return Measure8f2b80(source, context) * factor;
}
