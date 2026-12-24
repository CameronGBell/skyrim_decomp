// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x879590 Function879590
// CI hash: 0x879590 ?Function879590@@YAXPEAXPEAUStack879590@@@Z
// Adapted bodies: none.
#include "FreeFunction_879590.h"

// Destroy the top frame and reclaim its space on the stack.
void Function879590(void*, Stack879590* stack)
{
    const unsigned offset = stack->top - sizeof(Frame879590);
    auto* frame = reinterpret_cast<Frame879590*>(stack->storage + offset);
    frame->~Frame879590();
    stack->top -= sizeof(Frame879590);
}
