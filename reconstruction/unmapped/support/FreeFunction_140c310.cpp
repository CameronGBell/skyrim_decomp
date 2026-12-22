// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x140c310 Function140c310
// Adapted bodies: none.
#include "FreeFunction_140c310.h"

// Store the counter time in nanoseconds, scaling whole seconds separately.
void Function140c310(Timer140c310* timer)
{
    const auto frequency = Frequency140c310();
    const auto ticks = Counter140c310();
    const auto seconds = ticks / frequency;
    const auto remainder = ticks % frequency;
    timer->nanoseconds = seconds * 1000000000LL + remainder * 1000000000LL / frequency;
}
