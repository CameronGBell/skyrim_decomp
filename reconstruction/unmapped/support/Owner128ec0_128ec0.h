// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x111580 (unmapped/support/Owner111580_111580): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner128ec0, Owner128ec0::Function128ec0, Node128ec0, Node128ec0::left, Node128ec0::parent, Node128ec0::right, Node128ec0::color, Node128ec0::isNil, Node128ec0::unk20, Callee10ec50: GUESS(low) STANDIN; the owner class is not identified, the node looks like the head node of a red-black tree, only what the code uses is declared
// a_size, node, unk1A: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Node128ec0
{
    Node128ec0* left;        // 00
    Node128ec0* parent;      // 08
    Node128ec0* right;       // 10
    std::uint8_t color;      // 18
    std::uint8_t isNil;      // 19
    std::uint8_t unk1A[6];   // 1A
    std::uint64_t unk20[2];  // 20
};
static_assert(sizeof(Node128ec0) == 48, "node size");

Node128ec0* Callee10ec50(std::uint32_t a_size);  // callee at 0x10ec50, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner128ec0
{
public:
    static Node128ec0* Function128ec0();  // compared: 0x128ec0
};