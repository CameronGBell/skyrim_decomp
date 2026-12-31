// Source exposure: mixed (compared functions from the pinned image; names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function817e20, TimedLocation817e20, TimedLocation817e20::time, TimedLocation817e20::value, a_location, a_from, a_value, a_max, result: GUESS(low) STANDIN; the owner of the record is not identified, the layout is the one of FreeFunction_817e80.h after the location
// g_clock324430c: GUESS(low); the name merged units give this global
// Min, kMaxDistanceSquared, kDistanceWeight: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"

// The clock the actors' processes run on.
extern float g_clock324430c;  // data at 0x324430c

// A place in the world with the time it was noted and a value that fades from then on.
struct TimedLocation817e20 : BGSWorldLocation
{
    float time;   // 18
    float value;  // 1C
};
static_assert(offsetof(TimedLocation817e20, value) == 0x1C, "TimedLocation817e20::value offset");

float Function817e20(const TimedLocation817e20* a_location, const BGSWorldLocation* a_from);  // compared: 0x817e20
