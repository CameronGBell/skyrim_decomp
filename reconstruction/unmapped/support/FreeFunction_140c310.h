// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function140c310, Timer140c310, reserved, nanoseconds, Frequency140c310, Counter140c310: GUESS(low)
#pragma once

struct Timer140c310 {
    long long reserved;
    long long nanoseconds;
};

extern "C" long long Frequency140c310();
extern "C" long long Counter140c310();

void Function140c310(Timer140c310* timer);  // compared: 0x140c310
