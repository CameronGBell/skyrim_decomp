// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f2b20 Function8f2b20
// Adapted bodies: none.
#include "FreeFunction_8f2b20.h"

// Multiply the scaled sample by the weight for this pair.
float Function8f2b20(void* source, void* target)
{
    const float factor = Scale8f2b20(Sample8f2b20(source, target), g_lower8f2b20, g_upper8f2b20);
    return Weight8f2b20(source, target) * factor;
}
