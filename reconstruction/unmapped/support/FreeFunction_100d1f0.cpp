// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100d1f0 Function100d1f0
// Adapted bodies: none.
#include "FreeFunction_100d1f0.h"

// Release both resources and free the pair when its last reference drops.
void Function100d1f0(void*, Pair100d1f0* pair)
{
// Atomically claim final release.
    if (_InterlockedExchangeAdd(&pair->references100d1f0, -1) == 1) {
        if (pair->second100d1f0)
            pair->second100d1f0->Release100d1f0();
        if (pair->first100d1f0)
            pair->first100d1f0->Release100d1f0();
        delete pair;
    }
}
