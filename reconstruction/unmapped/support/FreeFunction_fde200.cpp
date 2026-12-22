// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfde200 Functionfde200
// Adapted bodies: none.
#include "FreeFunction_fde200.h"

// Return the stored pointer only for objects in the requested type hierarchy.
void* Functionfde200(const Object_fde200* object)
{
    if (object) {
        const auto* typed = HasType_fde200(object->GetType()) ? object : nullptr;
        if (typed)
            return typed->value;
    }
    return nullptr;
}
