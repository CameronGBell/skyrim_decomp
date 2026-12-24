// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d3c50 Function15d3c50
// Adapted bodies: none.

#include "FreeFunction_15d3c50.h"

// Track updates per interval and advance the shared state.
void Function15d3c50(void*, float delta)
{
    elapsed15d3c50 += delta;
    ++count15d3c50;
    if (elapsed15d3c50 > period15d3c50) {
        last15d3c50 = count15d3c50;
        elapsed15d3c50 = 0;
        count15d3c50 = 0;
    }
    Prepare15d3c50(state15d3c50);
    Advance15d3c50(Begin15d3c50(), delta);
}
