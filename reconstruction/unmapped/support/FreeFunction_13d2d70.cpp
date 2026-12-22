// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d2d70 Function13d2d70
// Adapted bodies: none.
#include "FreeFunction_13d2d70.h"

// Release both handles in reverse order and return the last failure.
void* Function13d2d70(Pair_13d2d70* pair)
{
    void* error = nullptr;
    if (pair->second) {
        if (!release_13d2d70(pair->second))
            error = error_13d2d70();
        pair->second = nullptr;
    }
    if (pair->first) {
        if (!release_13d2d70(pair->first))
            error = error_13d2d70();
        pair->first = nullptr;
    }
    return error;
}
