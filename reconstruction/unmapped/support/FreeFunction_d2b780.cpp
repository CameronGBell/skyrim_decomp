// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2b780 Functiond2b780
// Adapted bodies: none.
#include "FreeFunction_d2b780.h"

// Index from the top of the stack and report invalid requests before returning the fallback.
Entryd2b780* Functiond2b780(Stackd2b780* stack, unsigned index)
{
    if (index >= stack->count) {
        Reportd2b780(stack, g_boundsd2b780, index, static_cast<unsigned>(stack->count));
        return &stack->fallback;
    }
    return &stack->entries[stack->count - index - 1];
}
