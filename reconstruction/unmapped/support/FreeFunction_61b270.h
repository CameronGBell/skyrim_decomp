// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original node accessor from the pinned image listing; memcpy_s is the compiler's own.
// SPDX-License-Identifier: CC0-1.0
// NodeKey61b270, TreeNode61b270, NodeEntry61b270, unk00, unk08, keys, children, key, child, kKeysPerNode, Function61b270, a_entry, a_node, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// The number of keys a tree node holds; it has one more child than keys.
constexpr std::size_t kKeysPerNode = 4;

// A sixteen byte key.
struct NodeKey61b270
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A node of a tree with several keys and child pointers.
struct TreeNode61b270
{
    NodeKey61b270 keys[kKeysPerNode];          // 00
    void*         children[kKeysPerNode + 1];  // 40
};
static_assert(offsetof(TreeNode61b270, children) == 0x40, "TreeNode61b270::children offset");

// One key of a node together with the child that follows it.
struct NodeEntry61b270
{
    NodeKey61b270 key;    // 00
    void*         child;  // 10
};

void Function61b270(NodeEntry61b270* a_entry, const TreeNode61b270* a_node, std::uint32_t a_index);  // compared: 0x61b270
