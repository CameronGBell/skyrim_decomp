// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x438ce0 Function438ce0
// Adapted bodies: none.
#include "FreeFunction_438ce0.h"

// Apply the request to an available resource and close it under the guard.
void Function438ce0(const Request438ce0* request, Provider438ce0* provider)
{
    if (auto resource = provider->methods->acquire(provider)) {
        auto destination = open438ce0(resource);
        Guard438ce0 guard;
        apply438ce0(destination, request->source, request->count);
        close438ce0(resource);
    }
}
