// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab95e0 MemorySnapshot::GetTotalSize
// CI hash: 0xab95e0 ?GetTotalSize@MemorySnapshot@@SA_KPEBQEAUMemoryBlock@@H@Z
// Adapted bodies: none
#include "MemorySnapshot_ab95e0.h"

// Adds up the blocks that do not lie inside an earlier one.
std::uint64_t MemorySnapshot::GetTotalSize(MemoryBlock* const* a_blocks, std::int32_t a_numBlocks)
{
    if (a_numBlocks == 0) {
        return 0;
    }
    const MemoryBlock* outer = a_blocks[0];
    std::uint64_t      total = outer->size;
    for (std::int32_t i = 1; i < a_numBlocks; i++) {
        const MemoryBlock* block = a_blocks[i];
        if (block->start < outer->start || block->start >= outer->start + outer->size) {
            total += block->size;
            outer = block;
        }
    }
    return total;
}
