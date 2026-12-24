// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c5e20 Function12c5e20
// Adapted bodies: none.
#include "FreeFunction_12c5e20.h"

// Submit a callback that records the result when the source is ready.
int Function12c5e20(Context_12c5e20* context, void* input)
{
    int result = 2;
    if (Ready_12c5e20(context->source)) {
// Only the table, result pointer and active pointer are used by this callback.
        Callback_12c5e20 callback;
        callback.table = g_table_12c5e20;
        callback.result = &result;
        callback.active = &callback;
        Finish_12c5e20(Submit_12c5e20(context, input, &callback));
        return result;
    }
    return 5;
}
