// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdacae0 Functiondacae0
// CI hash: 0xdacae0 ?Functiondacae0@@YAXPEAUContext_dacae0@@@Z
// Adapted bodies: none.
#include "FreeFunction_dacae0.h"

// Create and assign a resource, then drop the temporary reference if counted.
void Functiondacae0(Context_dacae0* context)
{
    auto allocator = context->source->provider->allocator;
    auto storage = allocator->methods->request_dacae0(allocator, 120, 0);
    auto resource = storage ? Initialize_dacae0(storage, context->source) : nullptr;
    Assign_dacae0(context->destination, resource);
    if (resource && (resource->references & 0x03ffffff)) {
        --resource->references;
        Release_dacae0(resource);
    }
}
