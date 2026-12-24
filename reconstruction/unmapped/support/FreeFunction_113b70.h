// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x110680 (unmapped/support/FreeFunction_110680.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Function113b70, TreeNode_113b70, Tree_113b70, NodeAllocator_114110, their members and g_tree_369ad38: GUESS(low)
#pragma once

#include <cstddef>

struct TreeNode_113b70
{
    TreeNode_113b70* left;    // 00
    TreeNode_113b70* parent;  // 08
    TreeNode_113b70* right;   // 10
};
static_assert(offsetof(TreeNode_113b70, parent) == 0x08, "parent offset");
static_assert(offsetof(TreeNode_113b70, right) == 0x10, "right offset");

struct Tree_113b70
{
    TreeNode_113b70* head;  // 00
    std::size_t size;    // 08
};
static_assert(offsetof(Tree_113b70, size) == 0x08, "size offset");

class NodeAllocator_114110
{
public:
    void Erase_114110(TreeNode_113b70* a_root);  // callee at 0x114110, declared only
};

extern Tree_113b70 g_tree_369ad38;

// noexcept: the target's exception data marks this function itself as noexcept (the flag in its record)
void Function113b70(NodeAllocator_114110* a_allocator) noexcept;  // compared: 0x113b70
