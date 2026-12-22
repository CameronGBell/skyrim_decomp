// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x12d1470 Function12d1470
#include "FreeFunction_12d1470.h"

// Calls the guessed function pointer for sixteen bytes and stores a guessed global address in the block.
void* Function12d1470()
{
    void** p = reinterpret_cast<void**>(g_TinyAlloc3356368(0x10));
    *p = &g_TinyVtable1AE1890;
    return p;
}
