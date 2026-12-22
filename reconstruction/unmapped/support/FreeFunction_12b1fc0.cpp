// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b1fc0 Function12b1fc0
// Adapted bodies: none.
#include "FreeFunction_12b1fc0.h"

// Initialize the timer context and record the starting time in units of ten thousand ticks.
Timer_12b1fc0* Function12b1fc0(Timer_12b1fc0* timer)
{
    timer->table = g_table_12b1fc0;
    Init_12b1fc0(&timer->context);
    timer->start = 0;
    timer->elapsed = 0;
    timer->flags = 0;
    timer->start = Ticks_12b1fc0() / 10000;
    return timer;
}
