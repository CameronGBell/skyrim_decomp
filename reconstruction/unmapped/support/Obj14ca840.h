// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; close to 0x1499b90 (unmapped/support/Obj1499b90.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Obj14ca840, Obj14ca840::Function14ca840, Node14ca840, Allocate_ce3f70 and the field names: GUESS(low) STANDIN; a pool that reuses freed nodes, the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Node14ca840
{
    std::uint8_t unk00[0x20];  // 00
    Node14ca840* unk20;  // 20
    std::uint8_t unk28[0x68 - 0x28];  // 28
    std::uint32_t unk68;  // 68
};
static_assert(offsetof(Node14ca840, unk20) == 0x20, "unk20");
static_assert(offsetof(Node14ca840, unk68) == 0x68, "unk68");

// A partial view of the class that owns the function.
class Obj14ca840
{
public:
    Node14ca840* Function14ca840();
    void* Allocate_ce3f70(std::size_t a_size);  // callee at 0xce3f70, declared only

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Node14ca840* unk18;  // 18
};
static_assert(offsetof(Obj14ca840, unk0C) == 0x0C, "unk0C");
static_assert(offsetof(Obj14ca840, unk18) == 0x18, "unk18");
