// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f78c0 Function5f78c0
// Adapted bodies: none.
#include "FreeFunction_5f78c0.h"

// Process a request under the lock and clear the pending state after unlocking.
bool Function5f78c0(Context5f78c0* context, unsigned id, void* data)
{
    bool result;
    {
        Guard5f78c0 guard(&context->lock);
        result = process5f78c0(id, context, data, &context->state);
    }
    context->pending = 0;
    return result;
}
