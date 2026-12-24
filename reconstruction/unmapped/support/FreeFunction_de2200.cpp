// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xde2200 Functionde2200
// Adapted bodies: none.
#include "FreeFunction_de2200.h"

// Allocate an object from the context pool and install both dispatch tables.
Objectde2200* Functionde2200(void*, Contextde2200* context)
{
    auto allocator = context->pool->allocator;
    auto object = static_cast<Objectde2200*>(
        allocator->methods->requestStorage(allocator, sizeof(Objectde2200), 0));
    if (object) {
        initializede2200(object, context, 1, 1);
        object->primary = primaryMethodsde2200;
        object->secondary = secondaryMethodsde2200;
        return object;
    }
    return nullptr;
}
