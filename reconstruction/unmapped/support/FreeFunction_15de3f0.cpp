// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15de3f0 Function15de3f0
// Adapted bodies: none.
#include "FreeFunction_15de3f0.h"

// Consult the source callback before testing whether progress reached the limit.
int Function15de3f0(Progress15de3f0* progress)
{
    if (progress->source) {
        if (!progress->check(progress->context))
            return 0;
        if (!progress->mode)
            return 1;
    }
    return progress->position >= progress->limit;
}
