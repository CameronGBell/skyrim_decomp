// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryBlock, unk00, start, size, MemorySnapshot, GetTotalSize: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryBlock
{
    std::uint64_t unk00;  // 00
    std::uint64_t start;  // 08
    std::uint64_t size;   // 10
};
class MemorySnapshot
{
public:
    static std::uint64_t GetTotalSize(MemoryBlock* const* a_blocks, std::int32_t a_numBlocks);
};
