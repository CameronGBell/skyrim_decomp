// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x114caf0 (unmapped/support/Owner114caf0_114caf0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner114cb60, Node114cb60, Owner114cb60::Function114cb60, Owner114cb60::Function1147d10: GUESS(low); owner of a list of nodes keyed by an integer
// Node114cb60::next, Node114cb60::unk08, Node114cb60::key54, Owner114cb60::unk00, Owner114cb60::head30, Owner114cb60::unk38, Owner114cb60::flag109: GUESS(low)
// a_key, a_node, following, node: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a singly linked node; only the link and the integer key are used here.
struct Node114cb60
{
    Node114cb60* next;         // 0x00
    std::uint8_t unk08[76];  // 0x08
    std::int32_t key54;        // 0x54
};
static_assert(offsetof(Node114cb60, key54) == 0x54, "Node114cb60 key54 offset");

// guess: owner of a node list; only the list head and one flag byte are used here.
class Owner114cb60
{
public:
    // Passes every node of the list whose key equals a_key to the callee, then clears flag109.
    void Function114cb60(std::int32_t a_key);

    // Callee at 0x1147d10, not reconstructed here: takes the node.
    void Function1147d10(Node114cb60* a_node);

    std::uint8_t unk00[48];  // 0x00
    Node114cb60* head30;       // 0x30
    std::uint8_t unk38[209];  // 0x38
    std::uint8_t flag109;      // 0x109
};
static_assert(offsetof(Owner114cb60, head30) == 0x30, "Owner114cb60 head30 offset");
static_assert(offsetof(Owner114cb60, flag109) == 0x109, "Owner114cb60 flag109 offset");
