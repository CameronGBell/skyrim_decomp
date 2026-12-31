// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; the public Fallout 4 sibling decompilation; through the header, community declarations and CrashLogger PDB names and layouts).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted body: hkbBehaviorGraph::activateWithInternalState.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xacedd0 hkbBehaviorGraph::activateWithInternalState
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_e_f4.cpp:372
// Adapted bodies: hkbBehaviorGraph::activateWithInternalState, hkLocalBuffer and hkLocalPointerMap from the sibling file above, CC0-1.0
#include "hkbBehaviorGraph_acedd0.h"

// The CrashLogger PDB has only a placeholder here, hkbBehaviorGraph::sub_1409F2E30, with the graph as its one parameter. The
// function also takes the context and the saved state, as the sibling declares it and as its body uses them.
// Looks up the saved states by node number, restores the variables and builds the tables of an active graph.
// NOTE: original also clears the behaviour of the context at the end; the sibling instead keeps the map of node states there.
void hkbBehaviorGraph::activateWithInternalState(const hkbContext& a_context, const hkbBehaviorGraphInternalState& a_state)
{
    const std::int32_t numNodes = a_state.nodeInternalStateInfo._size;
    hkLocalPointerMap  nodeStates(numNodes);
    for (std::int32_t i = 0; i < numNodes; ++i) {
        const hkbNodeInternalStateInfo* nodeState = a_state.nodeInternalStateInfo._data[i]._ptr;
        nodeStates.Insert(hkContainerHeapAllocator::getAllocator(), nodeState->nodeId, reinterpret_cast<std::uint64_t>(nodeState));
    }

    if (data._ptr && data._ptr->variableInfos._size > 0) {
        if (!variableValueSet) {
            variableValueSet = new hkbVariableValueSet;
        }
        variableValueSet->Copy(a_state.variableValueSet._ptr);
    }

    activeNodes = new hkbNodeInfoArray;
    activeNodeTemplateToIndexMap = new hkPointerMap;
    activeNodesChildrenIndices = new hkbNodeIndexArray;
    isActive = true;
    doUpdateActiveNodes(a_context, &nodeStates);
    a_context.behavior = nullptr;
}
