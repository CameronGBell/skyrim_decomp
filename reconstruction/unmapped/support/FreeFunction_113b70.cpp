// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x110680 (unmapped/support/FreeFunction_110680.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, the same as that of its twin 0x110680 (unmapped/support/FreeFunction_110680.cpp, pull request 3682)
// 0x113b70 Function113b70
// CI hash: 0x113b70 ?Function113b70@@YAXPEAVNodeAllocator_114110@@@Z
#include "FreeFunction_113b70.h"

// Erases every node of the global tree and resets the head links and the count.
// noexcept: the target's exception data marks this function itself as noexcept (the flag in its record)
void Function113b70(NodeAllocator_114110* a_allocator) noexcept
{
    TreeNode_113b70* head = g_tree_369ad38.head;
    a_allocator->Erase_114110(head->parent);
    g_tree_369ad38.head->parent = head;
    g_tree_369ad38.head->left = head;
    g_tree_369ad38.head->right = head;
    g_tree_369ad38.size = 0;
}
