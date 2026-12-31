// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations, project reconstructions).
// Code origin: original reconstruction from the pinned image listing; Compress and ToCoordinate are those of the merged hkAabbTree16_11317c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkAabbTree16_1138490::Compress and ToCoordinate from bshavok/hkAabbTree16_11317c0.h (there from unmapped/support/FreeFunction_113bc40.cpp, CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1138490 hkAabbTree16_1138490::UpdateLeaf
// CI hash: 0x1138490 ?UpdateLeaf@hkAabbTree16_1138490@@QEAAXIAEBUAabb_113bc40@@@Z
#include "hkAabbTree16_1138490.h"

// Gives a leaf another box. The root takes it over directly; any other leaf leaves the tree first, and comes back
// with the node that its leaving set free as the new parent.
void hkAabbTree16_1138490::UpdateLeaf(std::uint32_t a_leaf, const Aabb_113bc40& a_box)
{
    if (m_rootIdx == a_leaf) {
        Compress(a_box, GetNode(a_leaf)->m_volume);
    } else {
        const std::uint32_t freedNode = DetachLeaf(a_leaf);
        Node* const         leaf = GetNode(a_leaf);
        hkAabbTreeData::hkAabbTreeAabb16 volume;
        Compress(a_box, volume);
        leaf->m_volume = volume;
        LinkLeaf(m_rootIdx, a_leaf, freedNode);
    }
}
