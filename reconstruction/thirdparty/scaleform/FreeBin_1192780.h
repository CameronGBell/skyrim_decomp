// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BinSeg, BinLNode, pPrev, pNext, pSegment, sizeSmall, BinTNode, Size, Parent, Child, Index, SegVisitor, Visit, cat, addr, size, FreeBin, root, visitor, shift: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryHeap, pHeap, heap, VisitUnusedInTree: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap;

// A stretch of memory that a heap got from the system.
struct BinSeg
{
    std::uint8_t unk00[0x28];  // 00
    MemoryHeap*  pHeap;        // 28
};

// A free block; blocks of one size form a ring.
struct BinLNode
{
    BinLNode*     pPrev;      // 00
    BinLNode*     pNext;      // 08
    BinSeg*       pSegment;   // 10
    std::uint32_t sizeSmall;  // 18
};

// A free block that is also a node of a tree sorted by size.
struct BinTNode : public BinLNode
{
    std::size_t   Size;      // 20
    BinTNode*     Parent;    // 28
    BinTNode*     Child[2];  // 30
    std::uint64_t Index;     // 40
};
static_assert(offsetof(BinTNode, Child) == 0x30, "BinTNode::Child offset");

// Gets told about each stretch of memory that is not used.
class SegVisitor
{
public:
    virtual ~SegVisitor();                                                                          // 00
    virtual void Visit(std::uint32_t cat, MemoryHeap* heap, std::size_t addr, std::size_t size) = 0;  // 01
};

// The free blocks of a heap, sorted by size.
class FreeBin
{
public:
    // Reports the whole pages inside the free blocks of a tree.
    void VisitUnusedInTree(const BinTNode* root, SegVisitor* visitor, std::size_t shift, std::uint32_t cat) const;  // compared: 0x1192780
};
