// Source exposure: mixed (the pinned image listing; growth allocator through unmapped/support/GrowthAllocator.h).
// Code origin: original reconstruction written from the pinned image listing; layout follows unmapped/support/ServiceRecord126d8d0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12645d0 Function12645d0

#include "FreeFunction_12645d0.h"

// Copies a range of service records into an already-constructed destination range.
ServiceRecord_12645d0* Function12645d0(const ServiceRecord_12645d0* a_first, const ServiceRecord_12645d0* a_last,
    ServiceRecord_12645d0* a_dest)
{
    for (; a_first != a_last; ++a_first, ++a_dest) {
        *a_dest = *a_first;
    }
    return a_dest;
}
