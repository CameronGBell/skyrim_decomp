// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1254150 Function1254150
// Adapted bodies: none.
#include "FreeFunction_1254150.h"

// Allow the callback to update the default result when filtering is enabled.
int Function1254150(Filter_1254150* filter, void* receiver, void* argument)
{
    int result = 4;
    if (filter->enabled) {
        Capture_1254150 capture{ &result, argument };
        Callback_1254150 callback;
        callback.table = g_table_1254150;
        callback.capture = capture;
        callback.active = &callback;
        finish_1254150(submit_1254150(receiver, &callback));
    }
    return result;
}
