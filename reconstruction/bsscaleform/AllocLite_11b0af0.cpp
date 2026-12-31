// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger names through the included headers).
// Code origin: original reconstruction from the pinned image listing over the merged AllocLite_11b16f0.h and Granulator_11a53f0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x11b0af0 Scaleform::HeapPT::AllocLite::ExtendSegment
// CI hash: 0x11b0af0 ?ExtendSegment@AllocLite@HeapPT@Scaleform@@QEAAXPEAUTreeSeg@23@_K@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "AllocLite_11b0af0.h"

namespace Scaleform
{
namespace HeapPT
{
// Joins the new bytes to the last free run when that one touches the old end of the segment, or else makes them a run of their own.
void AllocLite::ExtendSegment(TreeSeg* a_segment, std::size_t a_size)
{
    std::uint8_t* const end = a_segment->Buffer + a_segment->Size;
    DualTNode*          node = const_cast<DualTNode*>(AddrTree.FindLeEq(reinterpret_cast<std::size_t>(end) - 1));
    if (node && node->ParentSeg == a_segment && reinterpret_cast<std::uint8_t*>(node) + (node->Size << MinShift) == end) {
        FreeBlocks -= node->Size;
        SizeTree.Remove(node);
        AddrTree.Remove(node);
        pushNode(node, a_segment, (a_size >> MinShift) + node->Size);
    } else {
        // The same steps as in pushNode, written out for the new run.
        const std::size_t blocks = a_size >> MinShift;
        node = reinterpret_cast<DualTNode*>(end);
        node->Size = blocks;
        node->ParentSeg = a_segment;
        SizeTree.Insert(node);
        AddrTree.Insert(node);
        FreeBlocks += blocks;
    }
    a_segment->Size += a_size;
}
}
}
