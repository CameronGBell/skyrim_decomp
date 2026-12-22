// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1347000 Function1347000
// CI hash: 0x1347000 ?Function1347000@@YAXPEAX0@Z
// Adapted bodies: none
// Function1347000, g_guard1347000, g_free1347000: GUESS(low) STANDIN
#include "FreeFunction_1347000.h"

// Forwards the second pointer to a global callback when the pointer, guard, and callback are all non-null.
void Function1347000(void*, void* a_ptr)
{
    if (a_ptr && g_guard1347000 && g_free1347000)
    {
        g_free1347000(a_ptr);
    }
}
