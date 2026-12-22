// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa25650 Functiona25650
// CI hash: 0xa25650 ?Functiona25650@@YAXPEAX00_N@Z
// Adapted bodies: none
// Functiona25650, g_obja25650, Callee935090, Callee9350a0: GUESS(low) STANDIN
#include "FreeFunction_a25650.h"

// Selects between two callees on a global object based on the fourth boolean argument.
void Functiona25650(void*, void*, void*, bool a_flag)
{
    if (a_flag)
    {
        Callee935090(&g_obja25650);
    }
    else
    {
        Callee9350a0(&g_obja25650);
    }
}
