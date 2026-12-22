// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d5ba0 Function5d5ba0
// Adapted bodies: none.
#include "FreeFunction_5d5ba0.h"

// Select a fixed or scaled value by category, defaulting to zero.
float Function5d5ba0(Source5d5ba0* source)
{
    if (source) {
        switch (source->methods->category(source)) {
        case 2:
        case 11:
            return g_scale5d5ba0 / divisor5d5ba0(g_context5d5ba0);
        case 3:
            return g_fixed5d5ba0;
        }
    }
    return 0.0f;
}
