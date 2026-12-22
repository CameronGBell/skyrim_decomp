// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x762ec0 Function762ec0
// CI hash: 0x762ec0 ?Function762ec0@@YAXXZ
// Adapted bodies: none
// Function762ec0, g_state762ec0, g_flag762ec0, Callee762c30: GUESS(low) STANDIN
#include "FreeFunction_762ec0.h"

// Invokes the helper and resets both globals when the state equals 1 or the flag is set.
void Function762ec0()
{
    if (g_state762ec0 == 1u || g_flag762ec0)
    {
        Callee762c30();
        g_state762ec0 = 0;
        g_flag762ec0 = false;
    }
}
