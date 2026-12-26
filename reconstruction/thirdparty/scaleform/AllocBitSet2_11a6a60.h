// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocBitSet2_11a6a60::ReallocInPlace, ReallocInPlace, GetBlockSize, GetAlignShift, MarkBusy, MarkFree, GetValue, ClearValue, GetBitSet, GetSize, SetSize, MakeNode, Push, Pull, pPrev, pNext, SelfSize, SegType, Alignment, UseCount, pHeap, DataSize, pData, pSegment, ShortSize, Filler, Mask, Roots, MinAlignShift, MinAlignMask, Bin, BinSize, Heap_MinSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocBitSet2_11a6a60, HeapSegment_11a6a60, MemoryHeapPT_11a6a60, BitSet2_11a6a60, BinLNode_11a6a60, FreeBin_11a6a60, buf, idx, start, num, alignShift, node, seg, blocks, shift, bytes, listNode, data, oldPtr, newSize, oldSize, newBytes, base, end, bitSet, alignSh, alignMsk, oldBytes, nextAdj, nextBytes, tailBytes, tailBlock, thisTail, nextTail: GUESS(low); reallocates a bitset-tracked block in place
#pragma once

#include <cstdint>

class MemoryHeapPT_11a6a60;

struct HeapSegment_11a6a60
{
    HeapSegment_11a6a60*  pPrev;
    HeapSegment_11a6a60*  pNext;
    std::uint64_t         SelfSize;
    std::uint32_t         SegType;
    std::uint32_t         Alignment;
    std::uint64_t         UseCount;
    MemoryHeapPT_11a6a60* pHeap;
    std::uint64_t         DataSize;
    std::uint8_t*         pData;
};

class BitSet2_11a6a60
{
public:
    static unsigned GetValue(const std::uint32_t* buf, std::uint64_t idx)
    {
        return (buf[idx >> 4] >> ((2 * idx) & 30)) & 3;
    }

    static void ClearValue(std::uint32_t* buf, std::uint64_t idx)
    {
        buf[idx >> 4] &= ~(std::uint32_t(3) << ((2 * idx) & 30));
    }

    static void MarkFree(std::uint32_t* buf, std::uint64_t start, std::uint64_t num)
    {
        ClearValue(buf, start);
        ClearValue(buf, start + num - 1);
    }

    static std::uint64_t GetBlockSize(const std::uint32_t* buf, std::uint64_t start);                       // callee at 0x11a64a0
    static void          MarkBusy(std::uint32_t* buf, std::uint64_t start, std::uint64_t num, std::uint64_t alignShift); // callee at 0x11a6650
    static unsigned      GetAlignShift(const std::uint32_t* buf, std::uint64_t start, std::uint64_t num);  // callee at 0x11a6410
};

struct BinLNode_11a6a60
{
    BinLNode_11a6a60*    pPrev;
    BinLNode_11a6a60*    pNext;
    HeapSegment_11a6a60* pSegment;
    std::uint32_t        ShortSize;
    std::uint32_t        Filler;
};

class FreeBin_11a6a60
{
public:
    enum { BinSize = 8 * sizeof(std::uint64_t) };

    // Compiler does not inline this helper at /O2 without __forceinline.
    __forceinline static std::uint64_t GetSize(const void* node)
    {
        std::uint64_t size = reinterpret_cast<const BinLNode_11a6a60*>(node)->ShortSize;
        if (size < BinSize + 1) {
            return size;
        }
        return *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(node) + sizeof(BinLNode_11a6a60));
    }

    // Compiler does not inline this helper at /O2 without __forceinline.
    __forceinline static void SetSize(std::uint8_t* node, std::uint64_t blocks, std::uint64_t shift)
    {
        std::uint64_t bytes = blocks << shift;
        BinLNode_11a6a60* listNode = reinterpret_cast<BinLNode_11a6a60*>(node);
        if (blocks < BinSize + 1) {
            listNode->ShortSize =
                *reinterpret_cast<std::uint32_t*>(node + bytes - sizeof(std::uint32_t)) = static_cast<std::uint32_t>(blocks);
        } else {
            listNode->ShortSize =
                *reinterpret_cast<std::uint32_t*>(node + bytes - sizeof(std::uint32_t)) = static_cast<std::uint32_t>(BinSize + 1);
            *reinterpret_cast<std::uint64_t*>(node + sizeof(BinLNode_11a6a60)) =
                *reinterpret_cast<std::uint64_t*>(node + bytes - 2 * sizeof(std::uint64_t)) = blocks;
        }
    }

    // Compiler does not inline this helper at /O2 without __forceinline.
    __forceinline static void MakeNode(HeapSegment_11a6a60* seg, std::uint8_t* data, std::uint64_t blocks, std::uint64_t shift)
    {
        SetSize(data, blocks, shift);
        reinterpret_cast<BinLNode_11a6a60*>(data)->pSegment = seg;
    }

    void Push(std::uint8_t* node);  // callee at 0x11920a0
    void Pull(std::uint8_t* node);  // callee at 0x1191880

private:
    std::uint64_t     Mask;
    BinLNode_11a6a60* Roots[BinSize];
};

// Partial view of Scaleform::HeapPT::AllocBitSet2.
class AllocBitSet2_11a6a60
{
public:
    enum { Heap_MinSize = 32 };

    static std::uint32_t* GetBitSet(const HeapSegment_11a6a60* seg)
    {
        return reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(const_cast<HeapSegment_11a6a60*>(seg)) + sizeof(HeapSegment_11a6a60));
    }

    void* ReallocInPlace(HeapSegment_11a6a60* seg, void* oldPtr, std::uint64_t newSize, std::uint64_t* oldSize);

private:
    std::uint64_t   MinAlignShift;
    std::uint64_t   MinAlignMask;
    FreeBin_11a6a60 Bin;
};
