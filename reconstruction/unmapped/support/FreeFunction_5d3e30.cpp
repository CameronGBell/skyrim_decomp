// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d3e30 Function5d3e30
// Adapted bodies: none.
#include "FreeFunction_5d3e30.h"

// Allow missing handlers and set a default status when dispatch fails.
bool Function5d3e30(const Source5d3e30* source, Request5d3e30* request)
{
    bool accepted = false;
    if (source) {
        auto handler = g_handlers5d3e30[source->descriptor->index];
        accepted = !handler || handler(request);
    }
    if (!accepted && !request->status)
        request->status = 1;
    return accepted;
}
