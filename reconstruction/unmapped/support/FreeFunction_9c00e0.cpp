// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9c00e0 Handle9c00e0::~Handle9c00e0
// CI hash: 0x9c00e0 ??1Handle9c00e0@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_9c00e0.h"

// Return the record to the pool when the last reference is dropped.
Handle9c00e0::~Handle9c00e0()
{
    auto* value = record;
    if (!value) {
        return;
    }
// Release one shared reference atomically.
    if (_InterlockedExchangeAdd(&value->references, -1) == 1) {
        delete value;
    }
}
