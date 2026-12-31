// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbBehaviorGraph_ace230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xacdfe0 hkbBehaviorGraph::Functionacdfe0
// Adapted bodies: none.
#include "hkbBehaviorGraph_acdfe0.h"

// Sets the local time of a generator and moves the generators that lead to it along.
void hkbBehaviorGraph::Functionacdfe0(GraphNode* a_generator, float a_localTime)
{
    const std::int32_t index = static_cast<std::int32_t>(nodeToIndex->GetWithDefault(reinterpret_cast<std::uint64_t>(a_generator), static_cast<std::uint64_t>(-1)));
    // NOTE: original quirk, as in PropagateToParents: a generator that the graph does not have gives index -1, and the mark is then written before the block.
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
                NodeInfo& shared = Resolve(info);
                if (i == index) {
                    shared.syncInfo.localTime = a_localTime;
                } else {
                    const NodeInfo& leader = Resolve(nodeInfos->_data[info.syncParent]);
                    if (shared.syncInfo.baseFrequency != 0.0f && leader.syncInfo.baseFrequency != 0.0f) {
                        SyncSpan span;
                        leader.syncInfo.FindSpan(leader.syncInfo.localTime, span);
                        shared.syncInfo.TimeOfSpan(span, shared.syncInfo.localTime);
                    } else {
                        shared.syncInfo.localTime = leader.syncInfo.localTime;
                    }
                }
                info.node->Unk1A(shared.syncInfo.localTime);
                const std::int32_t numParents = info.numParents;
                for (std::int32_t j = 0; j < numParents; j++) {
                    marks[parents->_data[info.firstParent + j]] = true;
                }
            }
        }
    }
    GetStackAllocator().FastFree(marks, numBytes);
}
