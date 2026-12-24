// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner114caf0, Node114caf0, Owner114caf0::Function114caf0, Owner114caf0::Function1147d10: GUESS(low); owner of a list of nodes keyed by an integer
// Node114caf0::next, Node114caf0::unk08, Node114caf0::key50, Owner114caf0::unk00, Owner114caf0::head30, Owner114caf0::unk38, Owner114caf0::flag109: GUESS(low)
// a_key, a_node, following, node: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a singly linked node; only the link and the integer key are used here.
struct Node114caf0
{
    Node114caf0* next;         // 0x00
    std::uint8_t unk08[72];  // 0x08
    std::int32_t key50;        // 0x50
};
static_assert(offsetof(Node114caf0, key50) == 0x50, "Node114caf0 key50 offset");

// guess: owner of a node list; only the list head and one flag byte are used here.
class Owner114caf0
{
public:
    // Passes every node of the list whose key equals a_key to the callee, then clears flag109.
    void Function114caf0(std::int32_t a_key);

    // Callee at 0x1147d10, not reconstructed here: takes the node.
    void Function1147d10(Node114caf0* a_node);

    std::uint8_t unk00[48];  // 0x00
    Node114caf0* head30;       // 0x30
    std::uint8_t unk38[209];  // 0x38
    std::uint8_t flag109;      // 0x109
};
static_assert(offsetof(Owner114caf0, head30) == 0x30, "Owner114caf0 head30 offset");
static_assert(offsetof(Owner114caf0, flag109) == 0x109, "Owner114caf0 flag109 offset");
