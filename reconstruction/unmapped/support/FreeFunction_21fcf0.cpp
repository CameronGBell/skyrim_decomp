// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x21fcf0 Function21fcf0
// Adapted bodies: none.
#include "FreeFunction_21fcf0.h"

// Destroy the group and both element arrays when the last reference drops.
void Function21fcf0(Group_21fcf0* group)
{
// Atomically identify the final owner.
    if (group && _InterlockedExchangeAdd(&group->references, -1) == 1)
        delete group;
}
