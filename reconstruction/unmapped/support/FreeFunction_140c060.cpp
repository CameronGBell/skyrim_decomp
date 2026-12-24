// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x140c060 Function140c060
// Adapted bodies: none.

#include "FreeFunction_140c060.h"

// Convert the counter to nanoseconds and return elapsed microseconds.
long long* Function140c060(void*, long long* elapsed, const long long* start)
{
    const auto frequency = Frequency140c060();
    const auto ticks = Counter140c060();
    const auto seconds = ticks / frequency;
    const auto remainder = ticks % frequency;
    const auto now = seconds * 1000000000 + remainder * 1000000000 / frequency;
    *elapsed = (now - *start) / 1000;
    return elapsed;
}
