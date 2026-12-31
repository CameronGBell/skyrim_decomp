// Source exposure: mixed (the pinned image listing and its run-time type information; through hkLifoAllocator_ace230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xace230 hkbBehaviorGraph::PropagateToParents
// CI hash: 0xace230 ?PropagateToParents@hkbBehaviorGraph@@QEAAXMPEBVGraphNode@@@Z
// Adapted bodies: none.
#include "hkbBehaviorGraph_ace230.h"

// Gives the generators that are the node or lead to it a new time.
void hkbBehaviorGraph::PropagateToParents(float a_time, const GraphNode* a_node)
{
    const std::int32_t index = static_cast<std::int32_t>(nodeToIndex->GetWithDefault(reinterpret_cast<std::uint64_t>(a_node), static_cast<std::uint64_t>(-1)));
    // NOTE: original quirk, a node that the graph does not have gives index -1, and the mark is then written before the block.
    const std::int32_t count = index + 1;
    hkLifoAllocator&   allocator = GetStackAllocator();
    const std::int32_t numBytes = GetBlockSize(count);
    std::uint8_t*      marks = static_cast<std::uint8_t*>(allocator.FastAlloc(numBytes));
    FillMemory(marks, 0, count);
    marks[index] = true;
    for (std::int32_t i = index; i >= 0; i--) {
        if (marks[i]) {
            NodeInfo& info = nodeInfos->_data[i];
            if (info.isGenerator) {
                info.node->SetTime(a_time);
            }
            const std::int32_t numParents = info.numParents;
            for (std::int32_t j = 0; j < numParents; j++) {
                marks[parents->_data[info.firstParent + j]] = true;
            }
        }
    }
    GetStackAllocator().FastFree(marks, numBytes);
}
