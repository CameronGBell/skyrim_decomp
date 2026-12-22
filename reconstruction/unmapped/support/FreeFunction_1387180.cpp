// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1387180 Function1387180
// Adapted bodies: none.
#include "FreeFunction_1387180.h"

// Acquire a temporary handle and invoke its target if present.
void Function1387180(Source1387180* source)
{
    auto handle = source->provider.acquire1387180();
    if (handle.target) {
        handle.target->invoke();
    }
}
