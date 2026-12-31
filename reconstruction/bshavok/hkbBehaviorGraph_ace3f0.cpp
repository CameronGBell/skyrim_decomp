// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_ace3f0.h, hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xace3f0 hkbBehaviorGraph::CloneNode
// CI hash: 0xace3f0 ?CloneNode@hkbBehaviorGraph@@QEAAPEAVhkbNode@@PEAV2@@Z
// Adapted bodies: none
#include "hkbBehaviorGraph_ace3f0.h"

// The copy of a node that belongs to this graph; it is made when it is asked for the first time.
hkbNode* hkbBehaviorGraph::CloneNode(hkbNode* a_node)
{
    if (a_node->cloneState != hkbNode::kClone && nodeToClone) {
        hkbNode* clone = reinterpret_cast<hkbNode*>(nodeToClone->GetWithDefault(KeyOf(a_node), 0));
        if (!clone) {
            clone = a_node->CloneNode(*this);
            nodeToClone->Insert(g_containerHeapAllocator, KeyOf(a_node), KeyOf(clone));
            cloneToNode->Insert(g_containerHeapAllocator, KeyOf(clone), KeyOf(a_node));
        }
        return clone;
    }
    return a_node;
}
