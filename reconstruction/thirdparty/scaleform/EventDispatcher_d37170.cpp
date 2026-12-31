// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd37170 EventDispatcher_d37170::DispatchMask
// CI hash: 0xd37170 ?DispatchMask@EventDispatcher_d37170@@QEAAXPEBUEventRecord_d37170@@PEAX@Z
#include "EventDispatcher_d37170.h"

// Dispatches a single-bit event directly or splits multi-bit masks into individual events.
void EventDispatcher_d37170::DispatchMask(const EventRecord_d37170* a_event, void* a_arg)
{
    const std::uint32_t count = CountSetBits_d37170(a_event->mask);
    if (count == 1) {
        DispatchSingle(a_event, a_arg);
        return;
    }

    std::uint32_t dispatched = 0;
    for (std::uint32_t bit = 1; dispatched < count; bit <<= 1) {
        if ((a_event->mask & bit) != 0) {
            EventRecord_d37170 single = *a_event;
            single.mask = bit;
            ++dispatched;
            DispatchSingle(&single, a_arg);
        }
    }
}
