// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf3680 Functioncf3680
// Adapted bodies: none.

#include "FreeFunction_cf3680.h"

// Release the shared reference and optionally free the object through the selected allocator.
ObjectCf3680* Functioncf3680(ObjectCf3680* object, unsigned flags)
{
    object->methods = MethodsCf3680;
    auto* shared = object->shared;
    if (--shared->count == 0)
        DestroyCf3680(shared);
    FinishCf3680(object);
    if (flags & 1) {
        if (!(flags & 4))
            (*HeapCf3680)->release(HeapCf3680, object);
        else
            FreeCf3680(object, 32);
    }
    return object;
}
