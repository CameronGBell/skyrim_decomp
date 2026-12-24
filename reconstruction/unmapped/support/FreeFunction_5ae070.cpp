// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ae070 Function5ae070
// Adapted bodies: none.
#include "FreeFunction_5ae070.h"

// Destroy the pointer vector and optionally release its enclosing allocation.
void Function5ae070(Buffer5ae070* buffer, bool release)
{
    buffer->~Buffer5ae070();
    if (release)
        ::operator delete(buffer, sizeof(Buffer5ae070));
}
