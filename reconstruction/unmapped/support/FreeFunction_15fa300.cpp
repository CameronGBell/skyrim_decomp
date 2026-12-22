// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15fa300 Function15fa300
// Adapted bodies: none.
#include "FreeFunction_15fa300.h"

// Build a rectangle at the origin from the source dimensions.
Bounds15fa300* Function15fa300(void* source, Bounds15fa300* bounds)
{
    const float height = Height15fa300(source);
    const float width = Width15fa300(source);
    bounds->left = 0.0f;
    bounds->top = 0.0f;
    bounds->right = width;
    bounds->bottom = height;
    return bounds;
}
