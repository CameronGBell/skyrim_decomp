// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, sibling symbol names and Fallout 4 sibling code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1134fa0 BoundsTree_1135980::CollectNodes
// Adapted bodies: none.
#include "BoundsTree_1135980_1134fa0.h"

// Walks the subtree below a node with a stack of its own, and lists the leaves and the other nodes apart.
void BoundsTree_1135980::CollectNodes(std::uint16_t a_index, hkArray<std::uint16_t>* a_branches, hkArray<std::uint16_t>* a_leaves)
{
    if (a_index != 0x7fff) {
        hkHeapArray<std::uint16_t> stack;
        hkArrayOps::PushBack(stack, a_index);
        while (stack._size != 0) {
            const std::uint16_t index = (stack._data + stack._size)[-1];
            --stack._size;
            TreeNode_1135980* node = nodes.Get(index);
            if ((node->parentAndLeaf & 0x8000) != 0) {
                if (a_leaves) {
                    hkArrayOps::PushBack(*a_leaves, index);
                }
            } else {
                const std::uint16_t left = node->left;
                hkArrayOps::PushBack(stack, left);
                const std::uint16_t right = node->right;
                hkArrayOps::PushBack(stack, right);
                if (a_branches) {
                    hkArrayOps::PushBack(*a_branches, index);
                }
            }
        }
        stack.ClearAndDeallocate();
    }
}
