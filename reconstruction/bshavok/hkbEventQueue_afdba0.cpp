// Source exposure: mixed (the pinned image listing; through hkbEventQueue_bd0690.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafdba0 hkbEventQueue::Functionafdba0
// Adapted bodies: none.
#include "hkbEventQueue_afdba0.h"

// Queues here every event of another queue. Each one is taken out and put back, so that the other queue keeps them in order.
void hkbEventQueue::Functionafdba0(const hkbEventQueue& a_other)
{
    hkbEventQueue&     source = const_cast<hkbEventQueue&>(a_other);
    const std::int32_t numEvents = source.events._elementsInUse;
    for (std::int32_t i = 0; i < numEvents; i++) {
        hkbEvent event;
        source.Dequeue(event);
        Enqueue(event);
        source.Enqueue(event);
    }
}
