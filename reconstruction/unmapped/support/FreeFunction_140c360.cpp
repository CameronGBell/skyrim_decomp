// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x140c360 Function140c360
// CI hash: 0x140c360 ?Function140c360@@YAXPEAUTimer140c360@@@Z
// Adapted bodies: none.
#include "FreeFunction_140c360.h"

// Store the current counter value in nanoseconds.
void Function140c360(Timer140c360* timer)
{
    const auto frequency = Frequency140c360();
    const auto ticks = Counter140c360();
    const auto seconds = ticks / frequency;
    const auto remainder = ticks % frequency;
    timer->nanoseconds = seconds * 1000000000 + remainder * 1000000000 / frequency;
}
