// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100f310 Function100f310
// Adapted bodies: none.
#include "FreeFunction_100f310.h"

// Read the resource value before releasing it, returning zero without a provider.
unsigned Function100f310(void*, const Context100f310* context)
{
    auto* provider = context->provider;
    unsigned value = 0;
    if (provider) {
// NOTE: The provider must supply a live resource and describe must fill the value field.
        Resource100f310* resource;
        provider->acquire(&resource);
        Info100f310 info;
        resource->describe(&info);
        value = info.value;
        resource->release();
    }
    return value;
}
