// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f39b0 Function5f39b0
// Adapted bodies: none.
#include "FreeFunction_5f39b0.h"
#include <intrin.h>

// Release shared ownership before cleaning up both embedded records.
void Function5f39b0(Pair_5f39b0* pair)
{
    if (auto* control = pair->control) {
// Drop the strong reference atomically.
        if (_InterlockedExchangeAdd(&control->strong, -1) == 1) {
            control->destroy_5f39b0();
// Release the implicit weak reference atomically.
            if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
                control->dispose_5f39b0();
        }
    }
    cleanup_5f39b0(pair->second);
    cleanup_5f39b0(pair->first);
}
