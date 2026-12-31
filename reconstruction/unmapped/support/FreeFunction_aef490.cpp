// Source exposure: mixed (the pinned image listing; run-time type information and CommonLibSSE-NG declarations through hkbNode_ae7260.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaef490 Functionaef490
// Adapted bodies: none
#include "FreeFunction_aef490.h"

// Find the node record. The caller must supply a node represented in this graph.
hkbNodeInfo* Functionaef490(const hkbContext& a_context, hkbNode* a_node)
{
    const auto* graph = a_context.character->behaviorGraph;
    const auto* key = graph->GetNodeClone(a_node);
    const auto index = static_cast<int>(graph->nodeToIndexMap->GetWithDefault(reinterpret_cast<std::uint64_t>(key), -1));
    return graph->nodeInfos->_data + index;
}
