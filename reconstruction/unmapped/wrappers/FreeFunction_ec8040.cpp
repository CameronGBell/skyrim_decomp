// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xec8040 Functionec8040
// CI hash: 0xec8040 ?Functionec8040@@YAXXZ
// Adapted bodies: none
// Functionec8040, g_ptrec8040, Calleeec9fe0: GUESS(low) STANDIN
#include "FreeFunction_ec8040.h"

// Clears a global pointer, invokes the cleanup helper when it was non-null, and clears it again.
void Functionec8040()
{
    if (void* ptr = g_ptrec8040)
    {
        g_ptrec8040 = nullptr;
        Calleeec9fe0(ptr);
        g_ptrec8040 = nullptr;
    }
}
