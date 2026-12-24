// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1305750 Function1305750
// Adapted bodies: none.
#include "FreeFunction_1305750.h"

// Return elapsed microseconds while the timer is active.
long long Function1305750(const Timer1305750* timer)
{
    if (!timer->active)
        return 0;

    const auto frequency = Frequency1305750();
    const auto ticks = Counter1305750();
    const auto seconds = ticks / frequency;
    const auto fraction = (ticks % frequency) * 1000000000 / frequency;
    return (seconds * 1000000000 + fraction - timer->start) / 1000;
}
