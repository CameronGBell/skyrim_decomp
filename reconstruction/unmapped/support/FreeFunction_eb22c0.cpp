// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb22c0 Functioneb22c0
// Adapted bodies: none.
#include "FreeFunction_eb22c0.h"

// Prepare the pool on demand and tag a block with room for its header.
BlockEB22C0* Functioneb22c0(unsigned tag, unsigned size)
{
    const unsigned total = size + sizeof(BlockEB22C0);
    if (g_statusEB22C0 != 2)
        PrepareEB22C0(&g_poolEB22C0, &g_statusEB22C0);
    BlockEB22C0* block = AllocateEB22C0(&g_poolEB22C0, total, 0, false);
    block->tag = tag;
    return block;
}
