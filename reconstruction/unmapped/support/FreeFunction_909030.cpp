// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x909030 Function909030
// Adapted bodies: none.
#include "FreeFunction_909030.h"

// Release any managed payload and replace it with a number.
void Function909030(Value_909030* value, double number)
{
    if (value->isManaged_909030()) {
        release_909030(value->owner, value, value->payload);
        value->owner = nullptr;
    }
    value->number = number;
    value->flags = 3;
}
