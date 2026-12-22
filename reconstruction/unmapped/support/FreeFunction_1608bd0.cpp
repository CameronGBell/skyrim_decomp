// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1608bd0 Function1608bd0
// Adapted bodies: none.
#include "FreeFunction_1608bd0.h"

// Release the cache when restoring the default value.
void Function1608bd0(Settings1608bd0* settings)
{
    if (75.0f != settings->value) {
        if (settings->cache)
            Release1608bd0(settings->cache);
        settings->cache = nullptr;
        settings->value = 75.0f;
    }
}
