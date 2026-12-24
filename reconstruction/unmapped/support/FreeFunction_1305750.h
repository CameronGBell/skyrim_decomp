// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1305750, Timer1305750, unknown, start, active, Frequency1305750, Counter1305750: GUESS(low)
#pragma once

struct Timer1305750 {
    unsigned char unknown[32];
    long long start;
    bool active;
};

long long Frequency1305750();
long long Counter1305750();

long long Function1305750(const Timer1305750* timer);
