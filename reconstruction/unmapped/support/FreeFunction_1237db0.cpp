// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1237db0 Function1237db0
// Adapted bodies: none.
#include "FreeFunction_1237db0.h"

// Copy the handle and index, then initialize and copy the three components.
Record1237db0* Function1237db0(Record1237db0* dest, const Record1237db0* source)
{
    dest->handle = CopyHandle1237db0(source->handle);
    dest->index = source->index;
    dest->x = 0;
    dest->y = 0;
    dest->z = 0;
    dest->x = source->x;
    dest->y = source->y;
    dest->z = source->z;
    return dest;
}
