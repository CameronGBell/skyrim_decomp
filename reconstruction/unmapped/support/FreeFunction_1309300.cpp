// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1309300 Function1309300
// Adapted bodies: none.
#include "FreeFunction_1309300.h"

// Update the protected data and its associated value under one lock.
void Function1309300(Context1309300* context, void* source, unsigned value)
{
    Guard1309300 guard(&context->lock);
    auto data = context->data;
    update1309300(data, source);
    data->value = value;
}
