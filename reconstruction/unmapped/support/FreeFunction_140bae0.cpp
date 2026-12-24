// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x140bae0 Function140bae0
// Adapted bodies: none.
#include "FreeFunction_140bae0.h"

// Record the current time in nanoseconds and reset the counters.
Timer140bae0* Function140bae0(Timer140bae0* timer)
{
    const auto frequency = Frequency140bae0();
    const auto ticks = Ticks140bae0();
    timer->start140bae0 = (ticks / frequency) * 1000000000 +
        (ticks % frequency) * 1000000000 / frequency;
    timer->counters140bae0[0] = 0;
    timer->counters140bae0[1] = 0;
    timer->counters140bae0[2] = 0;
    timer->counters140bae0[3] = 0;
    timer->counters140bae0[4] = 0;
    timer->counters140bae0[5] = 0;
    timer->counters140bae0[6] = 0;
    timer->counters140bae0[7] = 0;
    timer->counters140bae0[8] = 0;
    timer->counters140bae0[9] = 0;
    timer->counters140bae0[10] = 0;
    return timer;
}
