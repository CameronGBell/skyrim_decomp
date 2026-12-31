// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG, CrashLogger PDB and sibling declarations via shared headers).
// Code origin: original reconstruction from the listing, following the node walk in hkbGenerator_aef940.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaef790 hkbNodeCollector::CollectInto
// Adapted bodies: the flag propagation follows hkbGenerator_aef940.cpp (MIT).
#include "hkbNodeCollector_aef790.h"

// Collect nodes, propagate flags along parent links, and restore the optional context's event queue.
void hkbNodeCollector::CollectInto(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, NodeMap* a_visited,
    void* a_unk6, void* a_unk7, void* a_unk8, void* a_unk9, bool a_unk10, void* a_unk11)
{
    auto& nodes = *static_cast<hkArray<hkbNodeInfo_accb40>*>(a_unk4);
    auto* children = static_cast<hkArray<int>*>(a_unk6);
    auto* indexMap = static_cast<Objaa6680*>(a_unk8);
    auto* context = static_cast<hkbContext_accb40*>(a_unk9);
    void* savedUnk18 = nullptr;
    bool savedUnk20 = false;
    if (context) {
        auto* queue = GetEventQueue(*context);
        savedUnk18 = queue->unk18;
        savedUnk20 = queue->unk20;
        context->nodeToIndexMap = indexMap;
    }

    Functionaf0850(a_unk1, a_unk2, a_unk3, nodes, a_visited, children, a_unk7,
        indexMap, context, a_unk10, false, a_unk11);
    // The walk requires at least one node on return.
    nodes._data[nodes._size - 1].unk87 = false;
    if (children) {
        for (int index = nodes._size - 2; index >= 0; --index) {
            const auto* nodeInfos = nodes._data;
            if (nodeInfos[index].unk84) {
                const int numChildren = nodeInfos[index].unk70;
                const int firstChild = nodeInfos[index].unk74;
                for (int child = 0; child < numChildren; ++child) {
                    const int childIndex = children->_data[firstChild + child];
                    if (nodes._data[childIndex].unk7C == index) {
                        nodes._data[childIndex].unk84 = true;
                    }
                }
            }
        }
    }
    if (context) {
        auto* queue = GetEventQueue(*context);
        queue->unk18 = savedUnk18;
        queue->unk20 = savedUnk20;
        context->nodeToIndexMap = nullptr;
    }
}
