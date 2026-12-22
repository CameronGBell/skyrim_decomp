// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x131560 Function131560
// CI hash: 0x131560 ?Function131560@@YAXPEAUQueue131560@@PEBUSlot131560@@@Z
// Adapted bodies: none.
#include "FreeFunction_131560.h"

// Construct a copy in the next slot before advancing the queue.
void Function131560(Queue131560* queue, const Slot131560* source)
{
    ::new (queue->next) Slot131560(*source);
    ++queue->next;
}
