// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaeef80 Context_aeef80::ActivateNode
// CI hash: 0xaeef80 ?ActivateNode@Context_aeef80@@QEAAXPEAVNode_aeef80@@PEAX@Z
#include "Context_aeef80.h"

// Resolves the node clone, syncs variable bindings, and activates or updates the node.
void Context_aeef80::ActivateNode(Node_aeef80* a_node, void* a_arg)
{
    Node_aeef80* resolved = a_node;
    if (a_node->unk42 != 2) {
        Graph_aeef80* const graph = character->graph;
        if (!graph->unk12C || (reinterpret_cast<void*>(a_node) != reinterpret_cast<void*>(graph) &&
                               graph->nodeMap->GetWithDefault(a_node, -1) == -1)) {
            character->graph->MarkUpdateNeeded(true);
            return;
        }
        Graph_aeef80* const g = character->graph;
        resolved = g->GetClone(a_node);
    }

    if ((a_node->unk30 & 2) != 0) {
        return;
    }

    void* const  bindings = resolved->bindings;
    std::int32_t synced = 0;
    const bool   wasActive = (resolved->unk48 != 0);
    if (bindings != nullptr) {
        synced = resolved->SyncBindings(this, false);
    }

    if (resolved->unk48 != 0) {
        void* const tmp = Helper490(resolved);
        Helper3C0(resolved, tmp);
        resolved->Activate(this, a_arg);
        if (listener != nullptr) {
            listener->OnActivate(a_node, a_arg);
        }
        if (bindings != nullptr && synced != 0) {
            resolved->SyncBindings(this, true);
        }
    } else {
        void* const tmp = Helper490(resolved);
        if (Helper420(resolved, tmp) && bindings != nullptr && synced != 0 && wasActive) {
            resolved->SyncBindings(this, true);
        }
    }
}
