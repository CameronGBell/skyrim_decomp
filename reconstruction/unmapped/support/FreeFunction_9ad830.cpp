// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ad830 Function9ad830
// CI hash: 0x9ad830 ?Function9ad830@@YAXPEAUCounter_9ad830@@E@Z
// Adapted bodies: none.
#include "FreeFunction_9ad830.h"

// Send the byte value once the countdown reaches zero or is already exhausted.
void Function9ad830(Counter_9ad830* counter, unsigned char value)
{
    if (counter->count)
        --counter->count;
    if (counter->count)
        return;

    auto* sink = counter->sink;
    Value_9ad830 message(value);
    sink->ops->notify(sink, counter->key, &message);
}
