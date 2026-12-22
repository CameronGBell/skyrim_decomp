// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1387e90 Function1387e90
// Adapted bodies: none.
#include "FreeFunction_1387e90.h"

// Hold the acquired reference while querying the target and return false if absent.
bool Function1387e90(Source1387e90* source)
{
    auto lease = source->source.acquire1387e90();
    if (lease.target)
        return lease.target->actions->query(lease.target);
    return false;
}
