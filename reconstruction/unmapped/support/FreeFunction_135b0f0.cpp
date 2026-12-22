// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x135b0f0 Function135b0f0
// Adapted bodies: none.
#include "FreeFunction_135b0f0.h"

// Destroy the twelve elements and release the block through the active allocator.
void Function135b0f0(Block135b0f0* block)
{
    if (block) {
        block->~Block135b0f0();
        if (g_allocator135b0f0 && g_release135b0f0)
            g_release135b0f0(block);
    }
}
