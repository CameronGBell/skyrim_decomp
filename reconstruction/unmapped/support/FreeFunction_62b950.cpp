// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x62b950 Function62b950
// Adapted bodies: none.
#include "FreeFunction_62b950.h"

// Initialize the request and transfer ownership of the payload from the caller.
Request_62b950* Function62b950(Request_62b950* request, void** source, unsigned id, bool active, bool urgent)
{
    initialize_62b950(request, 0xD0000010u, 1);
    request->dispatch = g_dispatch_62b950;
    void* payload = *source;
    *source = nullptr;
    request->payload = payload;
    request->id = id;
    request->active = active;
    request->urgent = urgent;
    return request;
}
