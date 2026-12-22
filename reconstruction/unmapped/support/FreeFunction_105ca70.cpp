// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x105ca70 Function105ca70
// Adapted bodies: none.
#include "FreeFunction_105ca70.h"

// Look up the override value or fall back to the source index.
float Function105ca70(Context_105ca70* context)
{
    if (auto* source = context->source) {
        if (auto* entry = FindOverride_105ca70(source))
            return g_values_105ca70[entry->index];
        return g_values_105ca70[source->index];
    }
    return 0.0f;
}
