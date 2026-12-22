// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x105ca20 Function105ca20
// CI hash: 0x105ca20 ?Function105ca20@@YAMPEBUContext105ca20@@@Z
// Adapted bodies: none.
#include "FreeFunction_105ca20.h"

// Look up the override index when available, otherwise use the source index.
float Function105ca20(const Context105ca20* context)
{
    if (auto source = context->source) {
        if (auto replacement = FindOverride105ca20(source))
            return g_values105ca20[replacement->index];
        return g_values105ca20[source->index];
    }
    return 0.0f;
}
