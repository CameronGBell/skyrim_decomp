// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x611e90 Function611e90
// CI hash: 0x611e90 ?Function611e90@@YAHPEBUState611e90@@@Z
// Adapted bodies: none.
#include "FreeFunction_611e90.h"

// Accumulate elapsed time in intervals while the state is active and below its limit.
int Function611e90(const State611e90* state)
{
    if (state->active && !(total611e90 >= limit611e90)) {
        pending611e90 += delta611e90;
        if (pending611e90 >= interval611e90) {
            total611e90 += pending611e90;
            pending611e90 = 0.0f;
        }
    }
    return 0;
}
