// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec01e0 Functionec01e0
// Adapted bodies: none.
#include "FreeFunction_ec01e0.h"

// Release the previous handle, transfer the resource and reset its source.
Resourceec01e0* Functionec01e0(Resourceec01e0* destination, Resourceec01e0* source)
{
    if (destination->handle != -1) {
        Releaseec01e0(destination->handle);
        destination->handle = -1;
    }
    destination->kind = source->kind;
    destination->handle = source->handle;
    Resetec01e0(source);
    return destination;
}
