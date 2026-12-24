// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c5460 Function12c5460
// Adapted bodies: none.
#include "FreeFunction_12c5460.h"

// Submit the request with a callback that updates the result when the source is ready.
unsigned Function12c5460(Context_12c5460* context, void* request)
{
    unsigned result = 2;
    if (Ready_12c5460(context->source)) {
        Callback_12c5460 callback;
        callback.table = g_Table_12c5460;
        callback.result = &result;
        callback.self = &callback;
        Finish_12c5460(Submit_12c5460(context, request, &callback));
        return result;
    }
    return 5;
}
