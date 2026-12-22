// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1395aa0 Function1395aa0
// Adapted bodies: none.
#include "FreeFunction_1395aa0.h"

// Store the current tick count in nanoseconds without scaling the full counter.
void Function1395aa0(Timer1395aa0* timer)
{
    constexpr long long billion = 1000000000;
    const auto frequency = Frequency1395aa0();
    const auto ticks = Ticks1395aa0();
    timer->nanoseconds = ticks / frequency * billion + ticks % frequency * billion / frequency;
}
