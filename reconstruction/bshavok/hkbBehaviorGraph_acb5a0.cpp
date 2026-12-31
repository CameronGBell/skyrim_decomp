// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xacb5a0 hkbBehaviorGraph::~hkbBehaviorGraph
// CI hash: 0xacb5a0 ??1hkbBehaviorGraph@@UEAA@XZ
// Adapted bodies: none
#include "hkbBehaviorGraph_acb5a0.h"

// Lets go of the node copies and the root generator, then of everything the graph made for itself.
hkbBehaviorGraph::~hkbBehaviorGraph()
{
    if (activeNodes && !nodeTemplateToCloneMap) {
        const std::int32_t numNodes = activeNodes->getSize();
        for (std::int32_t i = 0; i < numNodes; ++i) {
            hkbNode* node = Functionace3b0((*activeNodes)[i].node);
            if (node->cloneState == 2 || node->cloneState == 3) {
                node->RemoveReference();
            }
        }
    }

    if (rootGenerator) {
        rootGenerator = nullptr;
        if (rootGeneratorClone) {
            {
                hkOwnedArray_acb5a0<hkbNodeInfo> nodes(nullptr);
                collectNodes(rootGeneratorClone, this, 4, nodes, nullptr);
                const std::int32_t numCloned = nodes.getSize();
                for (std::int32_t i = 0; i < numCloned; ++i) {
                    nodes[i].node->~hkbNode();
                }
            }
            Functionb2e070(rootGeneratorClone);
        }
    }

    if (pseudoRandomGenerator) {
        delete pseudoRandomGenerator;
    }

    Functionacd790(nullptr);
    Functionacd7e0(nullptr);
    Functionacd830(nullptr);
    Functionacd880(nullptr);
    SetData(nullptr);
    Functionace880(nullptr);
    Functionad1460();

    if (variableValueSet) {
        variableValueSet->RemoveReference();
    }

    if (!nodeTemplateToCloneMap) {
        delete idToStateMachineTemplateMap;
    }
    idToStateMachineTemplateMap = nullptr;

    delete nodeTemplateToCloneMap;
    delete nodeCloneToTemplateMap;

    if (stateListenerTemplateToCloneMap) {
        for (std::int64_t i = stateListenerTemplateToCloneMap->nextUsed(0); stateListenerTemplateToCloneMap->isPlace(i);
             i = stateListenerTemplateToCloneMap->nextUsed(static_cast<int>(i) + 1)) {
            reinterpret_cast<hkReferencedObject*>(stateListenerTemplateToCloneMap->getValue(static_cast<int>(i)))->RemoveReference();
        }
        delete stateListenerTemplateToCloneMap;
    }

    Functionad1660();
}
