// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xde0840 Functionde0840
// CI hash: 0xde0840 ?Functionde0840@@YAPEAUObjectde0840@@PEAXPEAUContextde0840@@@Z
// Adapted bodies: none.
#include "FreeFunction_de0840.h"

// Request storage through the context and install both dispatch tables after initialization.
Objectde0840* Functionde0840(void*, Contextde0840* context)
{
    auto* allocator = context->services->allocator;
    auto* object = allocator->table->reserve(allocator, sizeof(Objectde0840), 0);
    if (object) {
        Initializede0840(object, context, 2, 2);
        object->primary = Primaryde0840;
        object->secondary = Secondaryde0840;
        return object;
    }
    return nullptr;
}
