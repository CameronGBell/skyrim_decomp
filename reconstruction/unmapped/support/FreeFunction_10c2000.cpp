// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included merged header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the array and its Append are those of gamebryo/nimain/BSPortalGraph_fdac50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c2000 Function10c2000
// CI hash: 0x10c2000 ?Function10c2000@@YAXPEAUNodeOwner10c2000@@PEAUNiNode@@@Z
// Adapted bodies: the compared body, after BSPortalGraph::AppendNode at 0xfdac50 (gamebryo/nimain/BSPortalGraph_fdac50.cpp)
#include "FreeFunction_10c2000.h"

// Appends a non-null node to the owner's node array.
void Function10c2000(NodeOwner10c2000* a_owner, NiNode* a_node)
{
    if (a_node != nullptr) {
        a_owner->nodes.Append(a_node);
    }
}
