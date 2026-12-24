// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x1499b90 (unmapped/support/Obj1499b90.cpp)
// SPDX-License-Identifier: CC0-1.0
// Obj14ca890, Obj14ca890::Function14ca890, Node14ca890, Allocate_ce3f70 and the field names: GUESS(low) STANDIN; a pool that reuses freed nodes, the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Node14ca890
{
    std::uint8_t unk00[0x30];  // 00
    Node14ca890* unk30;  // 30
    std::uint8_t unk38[0x68 - 0x38];  // 38
    std::uint32_t unk68;  // 68
};
static_assert(offsetof(Node14ca890, unk30) == 0x30, "unk30");
static_assert(offsetof(Node14ca890, unk68) == 0x68, "unk68");

// A partial view of the class that owns the function.
class Obj14ca890
{
public:
    Node14ca890* Function14ca890();
    void* Allocate_ce3f70(std::size_t a_size);  // callee at 0xce3f70, declared only

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Node14ca890* unk18;  // 18
};
static_assert(offsetof(Obj14ca890, unk0C) == 0x0C, "unk0C");
static_assert(offsetof(Obj14ca890, unk18) == 0x18, "unk18");
