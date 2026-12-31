// Source exposure: mixed (the pinned image listing; through hkbEventQueue_bd0690.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the loop follows the merged hkbEventQueue_afdba0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xafdde0 hkbEventQueue::ContainsEvent
// Adapted bodies: hkbEventQueue::ContainsEvent from bshavok/hkbEventQueue_afdba0.cpp.
#include "hkbEventQueue_afdde0.h"

// Takes every queued event out and puts it back, so that the queue keeps them in order, and says whether one of them has the
// number a_id for the reader of the queue.
bool hkbEventQueue::ContainsEvent(const std::int32_t& a_id)
{
    bool               found = false;
    const std::int32_t numEvents = events._elementsInUse;
    for (std::int32_t i = 0; i < numEvents; ++i) {
        hkbEvent event;
        Dequeue(event);
        if (a_id == event.id) {
            found = true;
        }
        Enqueue(event);
    }
    return found;
}
