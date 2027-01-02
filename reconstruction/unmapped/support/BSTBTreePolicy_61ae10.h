// Source exposure: mixed (2013 map symbol names; the pinned image listing; the public Fallout 4 sibling decompilation through the origin check).
// Code origin: the constructor, TakeNode, EnsureRoot and the destructor are written from the pinned image listing; the node layout and ClearNode are adapted from the matched 0x61a820 (reconstruction/unmapped/support/PageTree61a820.cpp).
// Adapted bodies: BSTBTreePolicy::ClearNode from PageTree61a820::FreePage (reconstruction/unmapped/support/PageTree61a820.cpp, the matched 0x61a820)
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:145 resembles BSTBTreePolicy::BSTBTreePolicy (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSTBTreePolicy, BSTBTreePolicy::~BSTBTreePolicy, BSTBTreePolicy::ClearNode, Node, NoOpFunctor, BSTObjectArenaScrapAlloc, BSTObjectArenaScrapAlloc::~BSTObjectArenaScrapAlloc, BSTObjectArenaScrapAlloc::Deallocate: SYMBOLS(tesv-2013-map); that these functions are the ones at these addresses is a guess
// BSTObjectArenaScrapAlloc::Allocate, a_size: GUESS(low)
// ScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// Entry61ae10, Key, Value, Entry, Allocator, NodeBytes, Unk, kMaxEntries, entries, children, entryCount, heap, count, nodeCapacity, root, freeNodes, TakeNode, EnsureRoot, functor, node, next, child, left, unk00, unk08, a_node, a_functor, a_free, a_block, a_slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap;

// Takes the nodes of one container from a scrap heap.
struct BSTObjectArenaScrapAlloc
{
    BSTObjectArenaScrapAlloc();              // callee at 0xce3f00
    ~BSTObjectArenaScrapAlloc();             // callee at 0xce3f60
    void* Allocate(std::size_t a_size);    // callee at 0xce3f70
    void Deallocate(void* a_block) const;  // callee at 0xce3f90

    ScrapHeap* heap;  // 00
};
static_assert(sizeof(BSTObjectArenaScrapAlloc) == 0x8, "BSTObjectArenaScrapAlloc size");

// A B-tree whose nodes are blocks of NodeBytes bytes. The merged PageTree61a820 has the same layout, but it declares
// neither the allocator base nor the destructor, and its root is an untyped number.
template <class Key, class Value, class Entry, class Allocator, std::uint32_t NodeBytes, std::uint32_t Unk>
class BSTBTreePolicy : public Allocator
{
public:
    struct Node
    {
        // An even number of entries, with a child on both sides of each.
        static constexpr std::size_t kMaxEntries =
            (NodeBytes - sizeof(Node*) - sizeof(std::uint32_t)) / (sizeof(Entry) + sizeof(Node*)) / 2 * 2;

        Entry         entries[kMaxEntries];       // 00
        Node*         children[kMaxEntries + 1];
        std::uint32_t entryCount;                 // 68
    };

    // Is told about each removed entry and does nothing with it.
    struct NoOpFunctor
    {
    };

    // Starts with an empty root.
    BSTBTreePolicy() : count(0), nodeCapacity(Node::kMaxEntries), root(nullptr), freeNodes(nullptr)
    {
        Node* const node = static_cast<Node*>(Allocator::Allocate(NodeBytes));
        node->entryCount = 0;
        node->children[0] = nullptr;
        root = node;
    }

    // Gives every node back to the allocator.
    ~BSTBTreePolicy()
    {
        NoOpFunctor functor;
        ClearNode(&root, functor, true);
        Node* next = freeNodes;
        while (next != nullptr) {
            Node* node = next;
            next = node->children[0];
            Allocator::Deallocate(node);
        }
        count = 0;
    }

    // Gives the tree an empty root if it has none. ClearNode leaves it without one; guess: other code clears a tree and then fills it again.
    void EnsureRoot()
    {
        if (!root) {
            Node* const node = TakeNode();
            node->entryCount = 0;
            root = node;
            node->children[0] = nullptr;
        }
    }

    // Takes a node from the ones not in use, or makes one. The caller fills in its entry count and its children.
    Node* TakeNode()
    {
        Node* node = freeNodes;
        if (node != nullptr) {
            freeNodes = node->children[0];
        } else {
            node = static_cast<Node*>(Allocator::Allocate(NodeBytes));
            nodeCapacity += static_cast<std::uint32_t>(Node::kMaxEntries);
        }
        return node;
    }

    std::uint32_t count;         // 08
    std::uint32_t nodeCapacity;  // 0C; entries that fit in the nodes taken from the allocator
    Node*         root;          // 10
    Node*         freeNodes;     // 18; linked through the first child

private:
    // Clears the nodes below a node, then frees the node or keeps it for reuse, and clears the slot that pointed to it.
    template <class Functor>
    void ClearNode(Node** a_slot, Functor& a_functor, bool a_free)
    {
        Node* node = *a_slot;
        if (node != nullptr) {
            std::uint32_t left = node->entryCount;
            if (left != 0) {
                Node** child = node->children;
                do {
                    ClearNode(child, a_functor, a_free);
                    ++child;
                    --left;
                } while (left != 0);
                ClearNode(child, a_functor, a_free);
            }
            if (a_free) {
                Allocator::Deallocate(node);
                nodeCapacity -= static_cast<std::uint32_t>(Node::kMaxEntries);
            } else {
                node->children[0] = freeNodes;
                node->entryCount = 0;
                freeNodes = node;
            }
        }
        *a_slot = nullptr;
    }
};

// One entry of this tree; its key and value types are not known.
struct Entry61ae10
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Entry61ae10) == 0x10, "Entry61ae10 size");

using BSTBTreePolicy61ae10 = BSTBTreePolicy<std::uint64_t, std::uint32_t, Entry61ae10, BSTObjectArenaScrapAlloc, 128, 0>;
static_assert(BSTBTreePolicy61ae10::Node::kMaxEntries == 4, "entries of one node");
static_assert(offsetof(BSTBTreePolicy61ae10::Node, children) == 0x40, "children offset");
static_assert(offsetof(BSTBTreePolicy61ae10::Node, entryCount) == 0x68, "entryCount offset");
static_assert(sizeof(BSTBTreePolicy61ae10) == 0x20, "BSTBTreePolicy size");
