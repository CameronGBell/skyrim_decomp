// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xde5500 Functionde5500
// Adapted bodies: none.
#include "FreeFunction_de5500.h"

// Allocate a type-six object and install both dispatch tables.
Object_de5500* Functionde5500(void*, Context_de5500* context)
{
    auto* allocator = context->pool->allocator;
    auto* object = static_cast<Object_de5500*>(allocator->methods->reserveStorage(allocator, 0x108, 0));
    if (object) {
        init_de5500(object, context, 6, 0);
        object->primary = primary_de5500;
        object->secondary = secondary_de5500;
        return object;
    }
    return nullptr;
}
