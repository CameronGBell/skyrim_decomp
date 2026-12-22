// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec9f90 Functionec9f90
// Adapted bodies: none.
#include "FreeFunction_ec9f90.h"

// Release the reserved region and its block on the last reference.
void Functionec9f90(Blockec9f90* const* owner)
{
    Blockec9f90* block = *owner;
// Only the last owner frees the block.
    if (block && _InterlockedExchangeAdd(&block->refs, -1) == 1) {
        if (block->region) {
            releaseRegionec9f90(block->region, 0, 0x8000);
        }
        delete block;
    }
}
