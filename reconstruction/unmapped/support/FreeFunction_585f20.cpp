// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x585f20 Function585f20
// Adapted bodies: none.
#include "FreeFunction_585f20.h"

// Accumulate time until an interval elapses and submit a local callback.
void Function585f20()
{
    if (total_585f20 >= limit_585f20)
        return;

    elapsed_585f20 = delta_585f20 + elapsed_585f20;
    if (elapsed_585f20 >= interval_585f20) {
        total_585f20 += elapsed_585f20;
        elapsed_585f20 = 0.0f;
        Callback_585f20 callback;
        callback.operations = operations_585f20;
        callback.active = &callback;
        Submit_585f20(queue_585f20, &callback);
    }
}
