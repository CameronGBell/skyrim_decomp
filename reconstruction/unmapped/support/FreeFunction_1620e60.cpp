// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1620e60 Function1620e60
// Adapted bodies: none.
#include "FreeFunction_1620e60.h"

// Discard the cached resource when restoring the default rate.
void Function1620e60(Owner1620e60* owner)
{
    auto* settings = owner->settings;
    if (60.0f != settings->rate) {
        if (settings->resource)
            Release1620e60(settings->resource);
        settings->resource = nullptr;
        settings->rate = 60.0f;
    }
}
