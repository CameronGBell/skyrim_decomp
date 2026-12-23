// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1347a70 Function1347a70
// Adapted bodies: none.
#include "FreeFunction_1347a70.h"

// Check both queues using separately locked snapshots.
bool Function1347a70(Pair1347a70* pair)
{
    return Empty1347a70(pair->queues1347a70[0]) && Empty1347a70(pair->queues1347a70[1]);
}
