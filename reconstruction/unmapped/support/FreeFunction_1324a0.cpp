// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1324a0 Function1324a0
// Adapted bodies: none.
#include "FreeFunction_1324a0.h"

// Append a copy of the callback and advance the end only after construction succeeds.
void Function1324a0(Queue1324a0* queue, const Callback1324a0& callback)
{
    new (queue->end) Callback1324a0(callback);
    ++queue->end;
}
