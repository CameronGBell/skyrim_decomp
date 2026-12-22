// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1346fd0 Function1346fd0
// CI hash: 0x1346fd0 ?Function1346fd0@@YAXPEAX0@Z
// Adapted bodies: none
// Function1346fd0, g_guard1346fd0, g_free1346fd0: GUESS(low) STANDIN
#include "FreeFunction_1346fd0.h"

// Forwards the second pointer to a global callback when the pointer, guard, and callback are all non-null.
void Function1346fd0(void*, void* a_ptr)
{
    if (a_ptr && g_guard1346fd0 && g_free1346fd0)
    {
        g_free1346fd0(a_ptr);
    }
}
