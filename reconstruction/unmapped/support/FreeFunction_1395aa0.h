// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1395aa0, Timer1395aa0, unknown, nanoseconds, Frequency1395aa0, Ticks1395aa0: GUESS(low)
#pragma once

struct Timer1395aa0 {
    unsigned char unknown[32];
    long long nanoseconds;
};

long long Frequency1395aa0();
long long Ticks1395aa0();

void Function1395aa0(Timer1395aa0* timer);  // compared: 0x1395aa0
