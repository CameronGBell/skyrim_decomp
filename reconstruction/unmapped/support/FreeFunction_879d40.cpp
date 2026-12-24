// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x879d40 Function879d40
// CI hash: 0x879d40 ?Function879d40@@YAIPEAXPEAUStack879d40@@0@Z
// Adapted bodies: none.
#include "FreeFunction_879d40.h"
#include <new>

// Reserve and initialize a frame before processing the current stack entry.
unsigned Function879d40(void*, Stack879d40* stack, void* argument)
{
    {
        const auto slot = stack->reserve879d40(sizeof(Frame879d40));
        new (stack->storage + slot.offset) Frame879d40;
    }
    return process879d40(stack->storage + stack->current, argument);
}
