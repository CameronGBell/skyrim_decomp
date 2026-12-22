// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x208c60 Function208c60
// CI hash: 0x208c60 ?Function208c60@@YAXPEAURange208c60@@@Z
// Adapted bodies: none.
#include "FreeFunction_208c60.h"

// Cap the upper bound at the page limit and constrain the lower bound to it.
void Function208c60(Range208c60* range)
{
    range->upper = g_extra208c60 + g_base208c60;
    const float limit = static_cast<float>(g_pages208c60 << 12);
    if (range->upper > limit)
        range->upper = limit;

    const float lower = range->upper < g_base208c60 ? range->upper : g_base208c60;
    SetRange208c60(0.0f, 0.0f, lower, range->upper);
}
