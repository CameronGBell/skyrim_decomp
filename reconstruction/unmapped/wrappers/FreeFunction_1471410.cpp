// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1471410 Function1471410
// CI hash: 0x1471410 ?Function1471410@@YAXXZ
// Adapted bodies: none
// Function1471410, g_guard1471410, g_callback1471410: GUESS(low) STANDIN
#include "FreeFunction_1471410.h"

// Invokes a global callback when both the guard pointer and callback pointer are non-null.
void Function1471410()
{
    if (g_guard1471410 && g_callback1471410)
    {
        g_callback1471410();
    }
}
