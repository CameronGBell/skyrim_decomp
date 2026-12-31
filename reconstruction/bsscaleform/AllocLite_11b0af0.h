// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger names through the included headers).
// Code origin: original reconstruction from the pinned image listing over the merged AllocLite_11b16f0.h and Granulator_11a53f0.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_2_o2.cpp:639 resembles AllocLite::pushNode (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// AddrAccessor, GetKey, GetChild, SetParent, SetChild, pushNode, a_node, a_side, a_parent, a_child, a_segment, a_blocks: GUESS(low); the classes are declared and labelled in the included headers
#pragma once

#include "Granulator_11a53f0.h"

namespace Scaleform
{
namespace HeapPT
{
// Reads the links of the tree that is ordered by address; a run is its own key.
struct AllocLite::AddrAccessor
{
    static std::size_t GetKey(const DualTNode* a_node) { return reinterpret_cast<std::size_t>(a_node); }
    static DualTNode*& GetChild(DualTNode* a_node, std::size_t a_side) { return a_node->AddrChild[a_side]; }
    static void SetParent(DualTNode* a_node, DualTNode* a_parent) { a_node->AddrParent = a_parent; }
    static void SetChild(DualTNode* a_node, std::size_t a_side, DualTNode* a_child) { a_node->AddrChild[a_side] = a_child; }
};

// Puts a free run of a segment into both trees.
inline void AllocLite::pushNode(DualTNode* a_node, TreeSeg* a_segment, std::size_t a_blocks)
{
    a_node->Size = a_blocks;
    a_node->ParentSeg = a_segment;
    SizeTree.Insert(a_node);
    AddrTree.Insert(a_node);
    FreeBlocks += a_blocks;
}
}
}
