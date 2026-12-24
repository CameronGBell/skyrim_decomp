// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4ea010 Function4ea010
// CI hash: 0x4ea010 ?Function4ea010@@YAXPEAUQueues_4ea010@@@Z
// Adapted bodies: none.
#include "FreeFunction_4ea010.h"

// Detach the first available bucket head and make it the entire active list.
void Function4ea010(Queues_4ea010* queues)
{
    queues->first = queues->last = Pop_4ea010(queues);
}
