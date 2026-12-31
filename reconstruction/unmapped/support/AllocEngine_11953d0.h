// Source exposure: mixed (the pinned image listing, CrashLogger and sibling names via the included headers).
// Code origin: original reconstruction with declarations from AllocEngine_1195860.h and AllocEngine_11954c0.h.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_11953d0, BlockAllocator11953d0: STANDIN GUESS(low); footprint and free-block accounting
// ReleaseSegment, RemoveSegment, UsedSpace, FreeSpace, blocks, shift, freeBlocks, granularity, reserve, cached, kCacheLimit, rootLock, seg: GUESS(low); the unused segment is cached or returned
// freeSegment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name via AllocEngine_11952e0.h
// Segment_1195860, footprint, tinyFreeSpace, heap, sysAlloc, bookkeeper, alignShift: from AllocEngine_1195860.h, labelled there
// ScopedLock117dc80, g_heapRoot: from AllocEngine_11954c0.h and its includes, labelled there
#pragma once

#include "AllocEngine_11954c0.h"
#include "thirdparty/scaleform/AllocEngine_1195860.h"

struct BlockAllocator11953d0
{
    void RemoveSegment(Segment_1195860* seg);  // callee at 0x11a6da0

    // Convert the count of free blocks to bytes.
    std::size_t FreeSpace() const
    {
        return freeBlocks << shift;
    }

    std::size_t shift;              // 00
    std::uint8_t unk08[0x620];      // 08
    std::size_t freeBlocks;         // 628
};

class AllocEngine_11953d0
{
public:
    void ReleaseSegment(Segment_1195860* seg);

private:
    // Exclude the free space held in both allocators.
    std::size_t UsedSpace() const
    {
        return footprint - blocks.FreeSpace() - tinyFreeSpace;
    }

    void freeSegment(Segment_1195860* seg);  // callee at 0x11952e0

    void* heap;                       // 000
    SysAlloc_1195860* sysAlloc;       // 008
    Bookkeeper_1195860* bookkeeper;   // 010
    std::size_t alignShift;           // 018
    std::uint8_t unk020[8];           // 020
    BlockAllocator11953d0 blocks;     // 028
    std::uint8_t unk658[0xA0];        // 658
    std::size_t granularity;          // 6F8
    std::size_t reserve;              // 700
    std::uint8_t unk708[0x10];        // 708
    std::size_t footprint;            // 718
    std::size_t tinyFreeSpace;        // 720
    std::uint8_t unk728[8];           // 728
    Segment_1195860* cached;          // 730
};
