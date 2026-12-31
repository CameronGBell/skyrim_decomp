// Source exposure: mixed (pinned local image and the graph variable lookup in the merged BShkbAnimationGraph_bd69e0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbca620 BShkbAnimationGraph_bca620::Functionbca620
// Adapted bodies: graph variable lookup follows BShkbAnimationGraph::Functionbd69e0 in BShkbAnimationGraph_bd69e0.cpp.
// CI hash: 0xbca620 ?Functionbca620@BShkbAnimationGraph_bca620@@QEAAXHIPEAX@Z
#include "BShkbAnimationGraph_bca620.h"

// Reflect a change to the first outstanding request in the graph variable.
void BShkbAnimationGraph_bca620::Functionbca620(int value, unsigned kind, void* owner)
{
    if (requests.size() > 0) {
        int first = requests.front().value;
        requests.Remove(value, kind, owner);
        if (requests.size() > 0) {
            if (first != requests.front().value) {
                Functionbd69e0(variableNamebca620, requests.front().value);
            }
        } else {
            auto set = BShkbUtils::GetCurrentVariableSetFromGraph(graph);
            if (set) {
                int index = project->variableIndices.Find(variableNamebca620);
                if (index >= 0 && index < set->m_wordVariableValues._size) {
                    set->m_wordVariableValues._data[index].i = 0;
                }
            }
        }
    }
}
