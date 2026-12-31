// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community and sibling declarations through hkbBehaviorGraph_accb40.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xacbb50 hkbBehaviorGraph_accb40::Activate
// Adapted bodies: none.
#include "hkbBehaviorGraph_accb40_acbb50.h"

// Set up the tables of active nodes when the context has no graph.
void hkbBehaviorGraph_accb40::Activate(hkbContext_accb40& a_context)
{
    if (!a_context.behavior) {
        if (data) {
            CreateVariableValues();
        }
        activeNodes = new (AllocateFromHeap(sizeof(*activeNodes))) hkArray<hkbNodeInfo_accb40>(nullptr);
        activeNodeTemplateToIndexMap = new PointerMap_accb40;
        activeNodesChildrenIndices = new (AllocateFromHeap(sizeof(*activeNodesChildrenIndices))) hkArray<std::int32_t>(nullptr);
        isActive = true;
        doUpdateActiveNodes(a_context, nullptr);
        a_context.behavior = nullptr;
    }
}
