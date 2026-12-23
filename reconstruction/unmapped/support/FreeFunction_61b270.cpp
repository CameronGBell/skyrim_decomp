// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original node accessor from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x61b270 Function61b270
// CI hash: 0x61b270 ?Function61b270@@YAXPEAUNodeEntry61b270@@PEBUTreeNode61b270@@I@Z
// Adapted bodies: none
#include "FreeFunction_61b270.h"

// Copies one key of a node and the child to its right.
void Function61b270(NodeEntry61b270* a_entry, const TreeNode61b270* a_node, std::uint32_t a_index)
{
    memcpy_s(a_entry, sizeof(NodeKey61b270), &a_node->keys[a_index], sizeof(NodeKey61b270));
    a_entry->child = a_node->children[a_index + 1];
}
