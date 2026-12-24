// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xda7eb0 Functionda7eb0
// Adapted bodies: none.
#include "FreeFunction_da7eb0.h"

// Initialize both interfaces and attach the selected owner entry.
Objectda7eb0* Functionda7eb0(Objectda7eb0* object, Sourceda7eb0* source)
{
    initializeda7eb0(object);
    object->ops = primaryOpsda7eb0;
    object->link.ops = linkOpsda7eb0;
    auto* entry = lookupda7eb0(source->owner, 15);
    attachda7eb0(&object->link, &source->owner, entry);
    configureda7eb0(object, &source->owner, descriptorda7eb0);
    return object;
}
