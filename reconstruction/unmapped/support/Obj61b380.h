// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; close to 0x1499b90 (unmapped/support/Obj1499b90.cpp)
// SPDX-License-Identifier: CC0-1.0
// Obj61b380, Obj61b380::Function61b380, Node61b380, Allocate_ce3f70 and the field names: GUESS(low) STANDIN; a pool that reuses freed nodes, the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Node61b380
{
    std::uint8_t unk00[0x40];  // 00
    Node61b380* unk40;  // 40
    std::uint8_t unk48[0x20];  // 48
    std::uint32_t unk68;  // 68
};
static_assert(offsetof(Node61b380, unk40) == 0x40, "unk40");
static_assert(offsetof(Node61b380, unk68) == 0x68, "unk68");

// A partial view of the class that owns the function.
class Obj61b380
{
public:
    Node61b380* Function61b380();
    void* Allocate_ce3f70(std::size_t a_size);  // callee at 0xce3f70, declared only

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Node61b380* unk18;  // 18
};
static_assert(offsetof(Obj61b380, unk0C) == 0x0C, "unk0C");
static_assert(offsetof(Obj61b380, unk18) == 0x18, "unk18");
