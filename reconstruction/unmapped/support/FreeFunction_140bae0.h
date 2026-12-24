// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Timer140bae0, Function140bae0, start140bae0, counters140bae0, Frequency140bae0, Ticks140bae0: GUESS(low)
#pragma once

#include <cstdint>

struct Timer140bae0 {
    std::int64_t start140bae0;
    std::int64_t counters140bae0[11];
};

extern "C" std::int64_t Frequency140bae0();
extern "C" std::int64_t Ticks140bae0();

Timer140bae0* Function140bae0(Timer140bae0* timer);
