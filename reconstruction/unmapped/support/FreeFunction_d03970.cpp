// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd03970 Functiond03970
// Adapted bodies: none.
#include "FreeFunction_d03970.h"

// Reject infinities and unordered values with inclusive bounds.
static inline bool inRange_d03970(float value)
{
    return value >= -FLT_MAX && value <= FLT_MAX;
}

// Check that all six components are finite.
bool Functiond03970(const float* values)
{
    return inRange_d03970(values[0]) && inRange_d03970(values[1]) &&
           inRange_d03970(values[2]) && inRange_d03970(values[3]) &&
           inRange_d03970(values[4]) && inRange_d03970(values[5]);
}
