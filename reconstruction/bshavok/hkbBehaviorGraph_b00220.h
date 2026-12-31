// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbVariableBindingSet_b00220.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// NodeInfo, unk00, unk40, unk44, unk4D, unk4E, otherIndex, unk6C, usesOtherIndex, unk8A, GetNodeTemplate, Functionace230, GetNodeInfo, unk10, nodeInfos, nodeToIndex: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbVariableBindingSet_b00220.h"

// What the graph knows about one of its running nodes.
struct NodeInfo
{
    std::uint8_t unk00[0x40];     // 00
    float        unk40;           // 40
    std::uint8_t unk44[0x9];      // 44
    hkBool       unk4D;           // 4D
    std::uint8_t unk4E[0x1A];     // 4E
    std::int32_t otherIndex;      // 68
    std::uint8_t unk6C[0x1D];     // 6C
    hkBool       usesOtherIndex;  // 89
    std::uint8_t unk8A[0x6];      // 8A
};

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    hkbNode* GetNodeTemplate(hkbNode* a_node);          // callee at 0xace660
    void     Functionace230(float a_unk1, hkbNode* a_node);  // callee at 0xace230

    // The running copy of a node is listed under the node that it was made of.
    NodeInfo& GetNodeInfo(hkbNode* a_node)
    {
        hkbNode* node = a_node;
        if (a_node->cloneState == 2) {
            node = GetNodeTemplate(a_node);
        }
        const std::int32_t index = static_cast<std::int32_t>(nodeToIndex->GetWithDefault(reinterpret_cast<std::uint64_t>(node), 0));
        NodeInfo*          info = &nodeInfos->_data[index];
        if (info->usesOtherIndex) {
            info = &nodeInfos->_data[info->otherIndex];
        }
        return *info;
    }

    std::uint8_t       unk10[0x88];  // 10
    hkArray<NodeInfo>* nodeInfos;    // 98
    hkPointerMap*      nodeToIndex;  // A0
};
