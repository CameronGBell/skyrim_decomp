// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f43f0 Function13f43f0
// CI hash: 0x13f43f0 ?Function13f43f0@@YAXPEAURecord13f43f0@@0@Z
// Adapted bodies: none.
#include "FreeFunction_13f43f0.h"

// Destroy each record in the half-open range in forward order.
void Function13f43f0(Record13f43f0* first, Record13f43f0* last)
{
    for (; first != last; ++first) {
        if (first)
            first->~Record13f43f0();
    }
}
