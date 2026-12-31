// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UpdateLeafBounds: GUESS(low); updates both corners of the indexed node
// Box1138650, BoundsTree1138650: STANDIN GUESS(low); pair of bounds and partial tree with an indexed node pool
// Detach, UnlinkLeaf, InsertLeaf, root, leaf, parent: GUESS(low); the index returned when detaching a node is reused upon insertion
// NodePool16, TreeNode16: from BoundsTree16_1135bb0.h, labelled there
#pragma once

#include "../../bshavok/BoundsTree16_1135bb0.h"

struct Box1138650
{
    __m128 minimum;
    __m128 maximum;
};

struct BoundsTree1138650
{
    // Detach the leaf and return the node available for reinsertion.
    std::uint16_t Detach(std::uint16_t leaf)
    {
        std::uint16_t parent;
        UnlinkLeaf(leaf, &parent);
        return parent;
    }

    void UnlinkLeaf(std::uint16_t leaf, std::uint16_t* parent);  // callee at 0x1137920
    void InsertLeaf(std::uint16_t root, std::uint16_t leaf, std::uint16_t parent);  // callee at 0x1132560

    std::uint8_t unk00[0x18];
    std::uint16_t root;
    std::uint8_t unk1A[6];
    NodePool16 nodes;
};
static_assert(offsetof(BoundsTree1138650, nodes) == 0x20, "Node pool offset");

void UpdateLeafBounds(BoundsTree1138650& tree, std::uint16_t leaf, const Box1138650& box);
