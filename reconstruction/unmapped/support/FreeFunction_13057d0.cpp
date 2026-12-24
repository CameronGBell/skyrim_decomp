// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13057d0 Function13057d0
// Adapted bodies: none.
#include "FreeFunction_13057d0.h"

// Return elapsed microseconds for an active timer.
std::int64_t Function13057d0(const Clock13057d0* clock)
{
    const auto* timer = clock->timer;
    if (!timer || !timer->active)
        return 0;

    const auto frequency = frequency13057d0();
    const auto ticks = counter13057d0();
    const auto seconds = ticks / frequency;
    const auto fraction = ticks % frequency;
    const auto now = seconds * 1000000000 + fraction * 1000000000 / frequency;
    return (now - timer->start) / 1000;
}
