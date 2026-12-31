// Source exposure: mixed (the pinned image listing, public Fallout 4 sibling code and CrashLogger names via AllocLite_11b16f0.h).
// Code origin: adapted from the short overload in bsscaleform/AllocLite_11b16f0.h, defined out of line.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142122280.cpp:1
// SPDX-License-Identifier: CC0-1.0
// AllocLite_11b1840: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); suffix added here
// Scaleform, HeapPT, DualTNode, pullBest, SizeTree, AddrTree, FreeBlocks, MinShift, MinSize, MinMask: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_blocks, best: GUESS(low); as in the shorter overload in AllocLite_11b16f0.h
#pragma once

#include "bsscaleform/AllocLite_11b16f0.h"

namespace Scaleform
{
namespace HeapPT
{
// The allocator with its single-argument overload defined out of line.
class AllocLite_11b1840
{
public:
    DualTNode* pullBest(std::size_t a_blocks);

private:
    std::size_t MinShift;                                        // 00
    std::size_t MinSize;                                         // 08
    std::size_t MinMask;                                         // 10
    RadixTreeMulti<DualTNode, AllocLite::SizeAccessor> SizeTree;  // 18
    RadixTree<DualTNode, AllocLite::AddrAccessor> AddrTree;       // 20
    std::size_t FreeBlocks;                                      // 28
};
}
}
