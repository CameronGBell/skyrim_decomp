// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb44d0 hkbUtils::FindInstance
// CI hash: 0xbb44d0 ?FindInstance@hkbUtils@@SAPEAXPEAXAEBVhkbContext@@PEAVhkbNode@@@Z
// Adapted bodies: none
#include "hkbUtils_bb44d0.h"

// The running copy of a node that is itself a graph, or null.
void* hkbUtils::FindInstance(void*, const hkbContext& a_context, hkbNode* a_node)
{
    hkbBehaviorGraph* graph = a_context.character->behaviorGraph;
    if (graph && a_node && a_node->GetClassType() == hkbBehaviorGraph::GetStaticClass()) {
        return graph->Find(a_node);
    }
    return nullptr;
}
