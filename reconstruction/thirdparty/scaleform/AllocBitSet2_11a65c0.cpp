// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation, through AllocBitSet2_11a6a60.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x11a65c0 AllocBitSet2_11a65c0::InitSegment
// Adapted bodies: none.
#include "AllocBitSet2_11a65c0.h"

// Marks the whole segment as one free block and puts that block into the bins.
void AllocBitSet2_11a65c0::InitSegment(HeapSegment_11a6a60* seg)
{
    std::uint32_t* const bitSet = reinterpret_cast<std::uint32_t*>(seg + 1);  // the marks follow the segment's record
    BitSet2_11a6a60::MarkFree(bitSet, 0, seg->DataSize >> MinAlignShift);

    std::uint8_t* const node = seg->pData;
    const std::uint64_t blocks = seg->DataSize >> MinAlignShift;
    MakeNode(node, blocks, blocks << MinAlignShift);
    reinterpret_cast<BinLNode_11a6a60*>(node)->pSegment = seg;
    Bin.Push(node);
}
