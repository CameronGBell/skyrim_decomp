// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function140c360, Timer140c360, reserved, nanoseconds, Frequency140c360, Counter140c360: GUESS(low)
#pragma once

struct Timer140c360 {
    unsigned long long reserved[2];
    long long nanoseconds;
};

extern "C" long long Frequency140c360();
extern "C" long long Counter140c360();

void Function140c360(Timer140c360* timer);
