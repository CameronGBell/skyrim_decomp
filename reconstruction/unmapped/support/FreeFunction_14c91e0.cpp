// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies in FreeFunction_14c91e0.h.
// parent, parentNode: GUESS(low)
// 0x14c91e0 RegisterHierarchy_14c91e0

#include "FreeFunction_14c91e0.h"

// Registers a child node under its parent in the hierarchy graph, creating missing ancestor nodes recursively.
void RegisterHierarchy_14c91e0(Graph_14c91e0* a_self, const SmartPtr_14c91e0<Node_14c91e0>& a_child, const SmartPtr_14c91e0<Parent_14c91e0>& a_info)
{
    SmartPtr_14c91e0<Parent_14c91e0> parent;
    parent = a_info->parent;
    if (parent) {
        SmartPtr_14c91e0<Node_14c91e0> parentNode;
        if (!FindNode_14c91e0(a_self->table, parent->name, parentNode) || !parentNode) {
            parentNode = SmartPtr_14c91e0<Node_14c91e0>(new Node_14c91e0(parent->name));
            a_self->table->SetAt(parent->name, parentNode);
            RegisterHierarchy_14c91e0(a_self, parentNode, parent);
        }
        parentNode->children.Add(a_child);
    }
}
