// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x98b2c0 Function98b2c0
// Adapted bodies: none.
#include "FreeFunction_98b2c0.h"

// Submit integer coordinates and the current view dimensions.
void Function98b2c0(View98b2c0* view, void* data, void* item, const Point98b2c0* point)
{
    Submit98b2c0(view->context, static_cast<int>(point->x), static_cast<int>(point->y),
        item, data, static_cast<float>(g_width98b2c0), static_cast<float>(g_height98b2c0));
}
