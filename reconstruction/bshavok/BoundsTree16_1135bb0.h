// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TreeNode16, minimum, maximum, left, right, unk24, parentAndLeaf, skip, unk2C, NodePool16, Get, BoundsTree16, UpdateNode, unk00, nodes: GUESS(low); offsets and sizes are from the listing
// CollectNodes, a_index, a_branches, a_leaves: GUESS(low)
// hkArray: only named here; declared and labelled in bshavok/hkArray.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

template <class T>
struct hkArray;

struct TreeNode16
{
    __m128        minimum;        // 00
    __m128        maximum;        // 10
    std::uint16_t left;           // 20
    std::uint16_t right;          // 22
    std::uint32_t unk24;          // 24
    std::uint16_t parentAndLeaf;  // 28
    std::uint16_t skip;           // 2A
    std::uint32_t unk2C;          // 2C
};
struct NodePool16
{
    // The lookup only reads the data pointer of the pool, as the declaration of it in AabbTreeWalker_1134ba0.h says.
    __declspec(noalias) TreeNode16* Get(std::uint16_t a_index);  // callee at 0x1135e70
};
class BoundsTree16
{
public:
    void UpdateNode(TreeNode16* a_node, std::uint16_t a_index, std::uint16_t a_skip);

    // Sorts the node and all nodes below it into the two lists that are given.
    void CollectNodes(std::uint16_t a_index, hkArray<std::uint16_t>* a_branches, hkArray<std::uint16_t>* a_leaves);

    std::uint8_t unk00[0x20];  // 00
    NodePool16   nodes;        // 20
};
