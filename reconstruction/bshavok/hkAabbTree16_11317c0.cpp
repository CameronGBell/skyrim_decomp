// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations, project reconstructions).
// Code origin: AddLeaf follows the merged bshavok/TreeInsert_1131a70.cpp and Compress the merged unmapped/support/FreeFunction_113bc40.cpp, both checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TreeInsert_1131a70::Insert from bshavok/TreeInsert_1131a70.cpp (CC0-1.0); QueryAabb_113bc40 from unmapped/support/FreeFunction_113bc40.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11317c0 hkAabbTree16_11317c0::AddLeaf
// CI hash: 0x11317c0 ?AddLeaf@hkAabbTree16_11317c0@@QEAAGAEBUAabb_113bc40@@_K@Z
// 0x11382c0 hkAabbTree16_11317c0::UpdateLeaf
// CI hash: 0x11382c0 ?UpdateLeaf@hkAabbTree16_11317c0@@QEAAXGAEBUAabb_113bc40@@@Z
#include "hkAabbTree16_11317c0.h"

// Puts the box, rounded to the grid of the tree, and the value into a new leaf. The first leaf becomes the root; any
// other one is joined to the tree with one more node as its parent. Returns the number of the leaf.
std::uint16_t hkAabbTree16_11317c0::AddLeaf(const Aabb_113bc40& a_box, std::uint64_t a_value)
{
    Node node;
    Compress(a_box, node.m_volume);
    node.value = a_value;
    node.parentAndFlag = kLeafFlag;

    TreeNodePool_11317c0& pool = TreeNodePool_11317c0::From(m_nodeManager);
    const std::uint16_t   leaf = pool.AddNode(&m_rootNode, &m_rootIdx, node);
    if (m_rootIdx == kNoNode) {
        Node* const root = pool.GetNode(leaf);
        root->parentAndFlag |= kNoNode;
        root->next = kNoNode;
        m_rootNode = root;
        m_rootIdx = leaf;
    } else {
        std::uint16_t parent;
        pool.TakeNode(&m_rootNode, &m_rootIdx, &parent);
        LinkLeaf(m_rootIdx, leaf, parent);
    }
    ++m_numLeaves;
    return leaf;
}

// Gives a leaf another box. The root takes it over directly; any other leaf leaves the tree first, and comes back
// with the node that its leaving set free as the new parent.
void hkAabbTree16_11317c0::UpdateLeaf(std::uint16_t a_leaf, const Aabb_113bc40& a_box)
{
    if (m_rootIdx == a_leaf) {
        Compress(a_box, TreeNodePool_11317c0::From(m_nodeManager).GetNode1135e30(a_leaf)->m_volume);
    } else {
        const std::uint16_t freedNode = DetachLeaf(a_leaf);
        Node* const         leaf = TreeNodePool_11317c0::From(m_nodeManager).GetNode1135e30(a_leaf);
        hkAabbTreeData::hkAabbTreeAabb16 volume;
        Compress(a_box, volume);
        leaf->m_volume = volume;
        LinkLeaf(m_rootIdx, a_leaf, freedNode);
    }
}
