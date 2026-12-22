// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner111580, Owner111580::Function111580, Node111580, Node111580::left, Node111580::parent, Node111580::right, Node111580::color, Node111580::isNil, Node111580::unk20, Callee10ec50: GUESS(low) STANDIN; the owner class is not identified, the node looks like the head node of a red-black tree, only what the code uses is declared
// a_size, node, unk1A: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Node111580
{
    Node111580* left;        // 00
    Node111580* parent;      // 08
    Node111580* right;       // 10
    std::uint8_t color;      // 18
    std::uint8_t isNil;      // 19
    std::uint8_t unk1A[6];   // 1A
    std::uint64_t unk20[5];  // 20
};
static_assert(sizeof(Node111580) == 72, "node size");

Node111580* Callee10ec50(std::uint32_t a_size);  // callee at 0x10ec50, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner111580
{
public:
    static Node111580* Function111580();  // compared: 0x111580
};