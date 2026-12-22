// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1572a00 Function1572a00
// Adapted bodies: none.
#include "FreeFunction_1572a00.h"

// Wrap the point in a temporary adapter for the duration of the call.
void Function1572a00(void* context, const Point1572a00* point, void* a, void* b, void* c)
{
    Adapter1572a00 adapter;
    adapter.methods = g_methods1572a00;
    adapter.x = point->x;
    adapter.y = point->y;
    adapter.z = point->z;
    Dispatch1572a00(context, &adapter, a, b, c);
}
