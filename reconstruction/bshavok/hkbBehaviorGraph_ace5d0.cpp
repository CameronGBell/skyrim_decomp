// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_ace3f0.h, hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xace5d0 hkbBehaviorGraph::RemoveClone
// CI hash: 0xace5d0 ?RemoveClone@hkbBehaviorGraph@@QEAAXPEAVhkbNode@@@Z
// Adapted bodies: none
#include "hkbBehaviorGraph_ace5d0.h"

// Forgets the copy of a node, and gives up the copy.
void hkbBehaviorGraph::RemoveClone(hkbNode* a_node)
{
    if (nodeToClone) {
        hkbNode* clone = reinterpret_cast<hkbNode*>(nodeToClone->GetWithDefault(KeyOf(a_node), 0));
        nodeToClone->Remove(KeyOf(a_node));
        cloneToNode->Remove(KeyOf(clone));
        clone->RemoveReference();
    } else if (a_node->cloneState == hkbNode::kClone || a_node->cloneState == hkbNode::kUnk3) {
        a_node->RemoveReference();
    }
}
