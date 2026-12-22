// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x111580 (unmapped/support/Owner111580_111580): source copied, names replaced by placeholders.
// Owner124e50, Owner124e50::Function124e50, Node124e50, Node124e50::left, Node124e50::parent, Node124e50::right, Node124e50::color, Node124e50::isNil, Node124e50::unk20, Callee10ec50: GUESS(low) STANDIN; the owner class is not identified, the node looks like the head node of a red-black tree, only what the code uses is declared
// a_size, node, unk1A: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Node124e50
{
    Node124e50* left;        // 00
    Node124e50* parent;      // 08
    Node124e50* right;       // 10
    std::uint8_t color;      // 18
    std::uint8_t isNil;      // 19
    std::uint8_t unk1A[6];   // 1A
    std::uint64_t unk20[5];  // 20
};
static_assert(sizeof(Node124e50) == 72, "node size");

Node124e50* Callee10ec50(std::uint32_t a_size);  // callee at 0x10ec50, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner124e50
{
public:
    static Node124e50* Function124e50();  // compared: 0x124e50
};