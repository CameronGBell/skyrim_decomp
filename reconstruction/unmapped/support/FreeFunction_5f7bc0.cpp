// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f7bc0 Function5f7bc0
// Adapted bodies: none
#include "FreeFunction_5f7bc0.h"

// Locks the queue, dispatches or falls back on each node while deleting it, and resets the head and count.
void Function5f7bc0(Queue_5f7bc0* a_self)
{
    a_self->Drain();
}
