// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcda50 Functiondcda50
// CI hash: 0xdcda50 ?Functiondcda50@@YAXPEAURequestdcda50@@@Z
// Adapted bodies: none.
#include "FreeFunction_dcda50.h"

// Publish a newly allocated item or null, then drop the temporary reference.
void Functiondcda50(Requestdcda50* request)
{
    auto* factory = request->context->pool->factory;
    void* storage = factory->table->requestStorage(factory, 120, 0);
    auto* item = storage ? initdcda50(storage, request->context) : nullptr;
    publishdcda50(request->destination, item);
    if (item && (item->references & 0x03ffffff)) {
        --item->references;
        releasedcda50(item);
    }
}
