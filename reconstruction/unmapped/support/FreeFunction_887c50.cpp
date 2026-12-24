// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x887c50 Function887c50
// CI hash: 0x887c50 ?Function887c50@@YAPEAUObject_887c50@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_887c50.h"
#include <intrin.h>

// Copy the base and values and retain the shared reference.
Object_887c50* Function887c50(Object_887c50* dest, const Object_887c50* source)
{
    CopyBase_887c50(dest, source);
    dest->table = Table_887c50;
    dest->x = source->x;
    dest->y = source->y;
    dest->z = source->z;
    dest->ref = source->ref;
    if (source->ref) {
// Retain the shared object atomically.
        _InterlockedIncrement(&source->ref->count);
    }
    return dest;
}
