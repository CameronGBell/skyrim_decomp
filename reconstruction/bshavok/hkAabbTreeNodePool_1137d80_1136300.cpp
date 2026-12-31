// Source exposure: mixed (the pinned image listing; through hkAabbTree_1137d80.h, the sources named there; the merged bshavok/TreeNodePool_1136290.h, whose steps this follows).
// Code origin: the steps follow TreeNodePool_1136290::AddNode of this project, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1136300 hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::AddNode
// Adapted bodies: AddNode, from TreeNodePool_1136290::AddNode in bshavok/TreeNodePool_1136290.cpp (MIT), with its helper LastOf.
#include "hkAabbTreeNodePool_1137d80_1136300.h"

namespace
{
    // The last number in a list that is not empty.
    template <class Index>
    inline Index LastOf(const hkArray<Index>& a_list)
    {
        const auto* end = a_list._data + a_list._size;
        return end[-1];
    }
}

// Copies a node into the last unused place, after growing when there is none, and returns its number.
template <class Aabb, class Index>
Index hkAabbTreeNodePool_1137d80<Aabb, Index>::AddNode(Node** a_heldNode, const Index* a_heldIndex, const Node& a_node)
{
    constexpr std::int32_t kGrowStep = 128;
    if (this->m_freeList._size == 0) {
        Grow(static_cast<Index>(this->m_nodes._size + kGrowStep), a_heldNode, a_heldIndex);
    }

    const std::int32_t index = LastOf(this->m_freeList);
    --this->m_freeList._size;
    this->m_nodes._data[index] = a_node;
    return static_cast<Index>(index);
}

template std::uint32_t hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::AddNode(Node**, const std::uint32_t*, const Node&);
