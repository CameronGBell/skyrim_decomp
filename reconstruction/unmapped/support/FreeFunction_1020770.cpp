// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1020770 Function1020770
// Adapted bodies: none.
#include "FreeFunction_1020770.h"

// Return any allocation to the pool and clear the buffer.
void Function1020770(Buffer_1020770* buffer)
{
    if (auto* data = buffer->data) {
        if (state_1020770 != 2)
            initialize_1020770(&pool_1020770, &state_1020770);
        release_1020770(&pool_1020770, data, true);
        buffer->data = nullptr;
    }
    buffer->size = 0;
}
