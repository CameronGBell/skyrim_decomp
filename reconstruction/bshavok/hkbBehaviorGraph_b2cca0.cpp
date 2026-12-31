// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; the public Fallout 4 sibling decompilation; through the header, community declarations, CrashLogger PDB names and symbol map names).
// Code origin: the structure of momusdigital/f4_decomp@ac7151ed; Skyrim compares classes where the sibling reads a type byte.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2cca0 hkbBehaviorGraph::compileExpressions
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_4_o2.cpp:103
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141704c80.cpp:399 (getTransitionsFromAnyState)
// Adapted bodies: the unnamed sibling function at 0x1418b4390 and hkbStateMachine::getTransitionsFromAnyState, from the files above, CC0-1.0
#include "hkbBehaviorGraph_b2cca0.h"

namespace
{
    // What the collection of nodes is asked for; the meaning of the bit is not known.
    constexpr std::int32_t kCollectAllStates = 0;
    constexpr std::int32_t kCollectFewerStates = 4;
}

// Collects the nodes of the graph and prepares the expressions of those that have them.
void hkbBehaviorGraph::compileExpressions(bool a_allStates)
{
    hkOwningArray<hkbNodeInfo> nodeInfos;
    collectNodes(rootGenerator, this, a_allStates ? kCollectAllStates : kCollectFewerStates, nodeInfos, nullptr);

    hkbContext         context(nullptr, nullptr, nullptr, nullptr);
    const std::int32_t numNodes = nodeInfos._size;
    for (std::int32_t i = 0; i < numNodes; ++i) {
        context.behavior = nodeInfos._data[i].behavior;
        hkbNode*       node = nodeInfos._data[i].node;
        const hkClass* nodeClass = g_typeRegistry3260f70->getVtableClassRegistry()->getClassFromVirtualInstance(node);
        if (g_evaluateExpressionModifierClass.isSuperClass(*nodeClass)) {
            node->compileExpressions(context);
        } else if (g_stateMachineClass.isSuperClass(*nodeClass)) {
            hkbStateMachine*   stateMachine = static_cast<hkbStateMachine*>(node);
            const std::int32_t numStates = stateMachine->states._size;
            for (std::int32_t j = 0; j < numStates; ++j) {
                hkbStateMachine::TransitionInfoArray* transitions = stateMachine->states._data[j]->transitions;
                if (transitions) {
                    compileTransitionExpressions(context, transitions->transitions);
                }
            }
            hkArray<hkbStateMachine::TransitionInfo>* wildcards = stateMachine->getTransitionsFromAnyState();
            if (wildcards) {
                compileTransitionExpressions(context, *wildcards);
            }
        }
    }
}
