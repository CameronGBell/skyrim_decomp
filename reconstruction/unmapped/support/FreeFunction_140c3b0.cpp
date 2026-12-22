// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x140c3b0 Function140c3b0
// Adapted bodies: none.
#include "FreeFunction_140c3b0.h"

// Store the current counter time in nanoseconds.
void Function140c3b0(Timer140c3b0* timer)
{
    const auto frequency = Frequency140c3b0();
     const auto ticks = Ticks140c3b0();
     const auto seconds = ticks / frequency;
     const auto remainder = ticks % frequency;
     timer->nanoseconds = seconds * 1000000000 + remainder * 1000000000 / frequency;
}
