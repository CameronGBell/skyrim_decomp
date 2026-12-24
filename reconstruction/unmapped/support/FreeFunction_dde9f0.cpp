// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdde9f0 Functiondde9f0
// Adapted bodies: none.
#include "FreeFunction_dde9f0.h"

// Create and initialize an object with both dispatch tables.
Objectdde9f0* Functiondde9f0(void*, Contextdde9f0* context)
{
    auto allocator = context->pool->allocator;
    auto object = static_cast<Objectdde9f0*>(allocator->ops->requestMemory(allocator, 0x108, 0));
    if (object) {
        initializedde9f0(object, context, 0, 2);
        object->primary = primaryOpsdde9f0;
        object->secondary = secondaryOpsdde9f0;
        return object;
    }
    return nullptr;
}
