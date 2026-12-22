// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x55bb70 Function55bb70
// Adapted bodies: none.
#include "FreeFunction_55bb70.h"

// Negate the first component when the second is positive.
float Function55bb70(void*, const void* source)
{
    // NOTE: Components55bb70 writes all four outputs.
     float first, second, third, fourth;
     Components55bb70(source, &first, &second, &third, &fourth);
     return second > 0.0f ? -first : first;
}
