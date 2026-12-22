// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeace20 Function_eace20
// CI hash: 0xeace20 ?Function_eace20@@YAMXZ
// Adapted bodies: none.
#include "FreeFunction_eace20.h"

// Returns the seconds elapsed since the first call, reading the counter frequency and start time on that call.
float Function_eace20()
{
    if (g_timerNeedsStart)
    {
        QueryPerformanceFrequency(&g_timerFrequency);
        QueryPerformanceCounter(&g_timerStart);
        g_timerNeedsStart = false;
    }
    LargeInteger now;
    QueryPerformanceCounter(&now);
    return static_cast<float>(
        static_cast<double>(now.quadPart - g_timerStart.quadPart) / static_cast<double>(g_timerFrequency.quadPart));
}
