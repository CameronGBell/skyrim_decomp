// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100f230 Function100f230
// Adapted bodies: none.
#include "FreeFunction_100f230.h"

// Read both dimensions from a temporary surface when a provider is available.
void Function100f230(void*, Source100f230* source, unsigned* width, unsigned* height)
{
    if (source->provider) {
// NOTE: Both calls are assumed to fill their outputs even though status codes go unchecked.
        Surface100f230* surface;
        source->provider->acquire(&surface);
        Description100f230 description;
        surface->describe(&description);
        *width = description.width;
        *height = description.height;
        surface->release();
    }
}
