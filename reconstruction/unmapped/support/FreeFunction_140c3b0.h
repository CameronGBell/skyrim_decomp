// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function140c3b0, Timer140c3b0, unknown, nanoseconds, Frequency140c3b0, Ticks140c3b0: GUESS(low)
#pragma once

struct Timer140c3b0 {
     unsigned char unknown[24];
     long long nanoseconds;
 };
 
 extern "C" long long Frequency140c3b0();
 extern "C" long long Ticks140c3b0();

void Function140c3b0(Timer140c3b0* timer);
