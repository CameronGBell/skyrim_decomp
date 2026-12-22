// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1300d40 Function1300d40
// Adapted bodies: none.
#include "FreeFunction_1300d40.h"

// Report the event and reduce the depth, popping a stored entry when available.
extern "C" void Function1300d40(Stack1300d40* stack)
{
    Notify1300d40(stack, g_label1300d40);
    if (stack->depth) {
        stack->entries.pop();
        --stack->depth;
    }
}
