// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x111580 (unmapped/support/Owner111580_111580): source copied, names replaced by placeholders.
// Owner1150f0, Owner1150f0::Function1150f0, Node1150f0, Node1150f0::left, Node1150f0::parent, Node1150f0::right, Node1150f0::color, Node1150f0::isNil, Node1150f0::unk20, Callee10ec50: GUESS(low) STANDIN; the owner class is not identified, the node looks like the head node of a red-black tree, only what the code uses is declared
// a_size, node, unk1A: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Node1150f0
{
    Node1150f0* left;        // 00
    Node1150f0* parent;      // 08
    Node1150f0* right;       // 10
    std::uint8_t color;      // 18
    std::uint8_t isNil;      // 19
    std::uint8_t unk1A[6];   // 1A
    std::uint64_t unk20[5];  // 20
};
static_assert(sizeof(Node1150f0) == 72, "node size");

Node1150f0* Callee10ec50(std::uint32_t a_size);  // callee at 0x10ec50, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner1150f0
{
public:
    static Node1150f0* Function1150f0();  // compared: 0x1150f0
};