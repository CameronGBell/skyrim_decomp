// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation, through AllocBitSet2_11a6a60.h).
// Code origin: original reconstruction from the pinned image listing.
// AllocBitSet2_11a65c0, MakeNode, blocks, bytes, listNode, bitSet, node, seg: GUESS(low); the members are those of AllocBitSet2_11a6a60, which keeps them private
// InitSegment: GUESS(low); from what the function does
// MinAlignShift, MinAlignMask, Bin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in AllocBitSet2_11a6a60.h
// HeapSegment_11a6a60, BinLNode_11a6a60, FreeBin_11a6a60, BitSet2_11a6a60: from AllocBitSet2_11a6a60.h, labelled there
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

#include "AllocBitSet2_11a6a60.h"

// The same allocator as AllocBitSet2_11a6a60, with the function that takes over a new segment.
class AllocBitSet2_11a65c0
{
public:
    void InitSegment(HeapSegment_11a6a60* seg);  // compared: 0x11a65c0

private:
    // Writes the size of a free block at both of its ends; a size that does not fit the short form goes beside it.
    static void MakeNode(std::uint8_t* node, std::uint64_t blocks, std::uint64_t bytes)
    {
        BinLNode_11a6a60* const listNode = reinterpret_cast<BinLNode_11a6a60*>(node);
        if (blocks < FreeBin_11a6a60::BinSize + 1) {
            *reinterpret_cast<std::uint32_t*>(node + bytes - sizeof(std::uint32_t)) = static_cast<std::uint32_t>(blocks);
            listNode->ShortSize = static_cast<std::uint32_t>(blocks);
        } else {
            *reinterpret_cast<std::uint32_t*>(node + bytes - sizeof(std::uint32_t)) = FreeBin_11a6a60::BinSize + 1;
            listNode->ShortSize = FreeBin_11a6a60::BinSize + 1;
            *reinterpret_cast<std::uint64_t*>(node + bytes - 2 * sizeof(std::uint64_t)) = blocks;
            *reinterpret_cast<std::uint64_t*>(node + sizeof(BinLNode_11a6a60)) = blocks;
        }
    }

    std::uint64_t   MinAlignShift;  // 00
    std::uint64_t   MinAlignMask;   // 08
    FreeBin_11a6a60 Bin;            // 10
};
