// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ccad0 Function12ccad0
// Adapted bodies: none.
#include "FreeFunction_12ccad0.h"

// Start a request only when it has no result and report whether it is available or started.
bool Function12ccad0(Request12ccad0* request)
{
    bool success = request->result != nullptr;
    if (!success) {
        Callback12ccad0 callback;
        callback.table = g_table12ccad0;
        callback.request = request;
        callback.active = &callback;
        if (Start12ccad0(request->context, request->id, 0, 0, &callback) != -1)
            success = true;
    }
    return success;
}
