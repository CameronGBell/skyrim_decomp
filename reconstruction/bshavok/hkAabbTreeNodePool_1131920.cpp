// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations, project reconstructions).
// Code origin: AddLeaf follows the merged bshavok/hkAabbTree16_11317c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkAabbTree16_1138490::AddLeaf from bshavok/hkAabbTree16_11317c0.cpp.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1131920 hkAabbTree16_1138490::AddLeaf
#include "hkAabbTreeNodePool_1131920.h"

// Puts the box, rounded to the grid of the tree, and the value into a new leaf. The first leaf becomes the root; any
// other one is joined to the tree with one more node as its parent. Returns the number of the leaf.
std::uint32_t hkAabbTree16_1138490::AddLeaf(const Aabb_113bc40& a_box, std::uint64_t a_value)
{
    Node node;
    Compress(a_box, node.m_volume);
    node.value = a_value;
    node.parentAndFlag = kLeafFlag;

    hkAabbTreeNodePool_1131920& pool = static_cast<hkAabbTreeNodePool_1131920&>(m_nodeManager);
    const std::uint32_t         leaf = pool.AddNode(&m_rootNode, &m_rootIdx, node);
    if (m_rootIdx == kNoNode) {
        Node* const root = pool.FindNode(leaf);
        root->parentAndFlag |= kNoNode;
        root->next = kNoNode;
        m_rootNode = root;
        m_rootIdx = leaf;
    } else {
        std::uint32_t parent;
        pool.TakeNode(&m_rootNode, &m_rootIdx, &parent);
        LinkLeaf(m_rootIdx, leaf, parent);
    }
    ++m_numLeaves;
    return leaf;
}
