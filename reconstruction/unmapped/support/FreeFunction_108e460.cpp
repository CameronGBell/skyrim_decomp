// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108e460 Function108e460
// Adapted bodies: none.
#include "FreeFunction_108e460.h"

// Wrap the angle and select one of eight sectors.
void Function108e460(Direction108e460* direction, float angle)
{
    constexpr float pi = 3.14159265f;
    constexpr float period = 2.0f * pi;
    if (angle > period)
        angle = Remainder108e460(angle, period);
    else if (!(angle >= 0.0f))
        angle = Remainder108e460(angle, period) + period;

    angle += pi / 8.0f;
    angle *= 4.0f / pi;
    unsigned sector = static_cast<int>(angle);
    direction->sector = sector > 7 ? 0 : sector;
}
