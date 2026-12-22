// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2b7ba0 Function2b7ba0
// CI hash: 0x2b7ba0 ?Function2b7ba0@@YAXPEAX@Z
// Adapted bodies: none
// Function2b7ba0, g_val2b7ba0, Callee2b9750: GUESS(low) STANDIN
#include "FreeFunction_2b7ba0.h"

// Forwards the host pointer and a global float when the host pointer is non-null.
void Function2b7ba0(void* a_host)
{
    if (a_host)
    {
        Callee2b9750(a_host, g_val2b7ba0);
    }
}
