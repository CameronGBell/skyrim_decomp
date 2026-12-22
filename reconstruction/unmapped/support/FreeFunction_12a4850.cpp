// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a4850 Function12a4850
// Adapted bodies: none.
#include "FreeFunction_12a4850.h"

// Dispatch enabled requests and return the status supplied through the callback.
int Function12a4850(Request_12a4850* request, void* context)
{
    int result = 2;
    if (!request->state || !request->state->enabled)
        return 3;

    Callback_12a4850 callback;
    callback.table = operations_12a4850;
    callback.result = &result;
    callback.active = &callback;
    finish_12a4850(dispatch_12a4850(request, context, &callback));
    return result;
}
