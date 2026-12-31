// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkPointerMap_acaf10.h, hkbBehaviorGraph_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xacaf10 hkbContext::IsNodeActive
// CI hash: 0xacaf10 ?IsNodeActive@hkbContext@@QEBA_NPEBX@Z
// Adapted bodies: none
#include "hkbContext_acaf10.h"

// Whether the node is listed as active, or belongs to the active graph.
bool hkbContext::IsNodeActive(const void* a_node) const
{
    const hkPointerMap* map = activeNodes;
    if (map) {
        return map->FindKey(a_node) <= map->hashMod;
    }
    const hkbBehaviorGraph* graph = character->behaviorGraph;
    return graph->isActive && (a_node == graph || static_cast<std::int32_t>(graph->nodeToIndex->GetWithDefault(a_node, -1)) != -1);
}
