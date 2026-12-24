// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x110680 Function110680
// CI hash: 0x110680 ?Function110680@@YAXPEAVNodeAllocator_110a30@@@Z
#include "FreeFunction_110680.h"

// Erases every node of the global tree and resets the head links and the count.
// noexcept: the target's exception data marks this function itself as noexcept (the flag in its record)
void Function110680(NodeAllocator_110a30* a_allocator) noexcept
{
    TreeNode_110680* head = g_tree_369ad10.head;
    a_allocator->Erase_110a30(head->parent);
    g_tree_369ad10.head->parent = head;
    g_tree_369ad10.head->left = head;
    g_tree_369ad10.head->right = head;
    g_tree_369ad10.size = 0;
}
