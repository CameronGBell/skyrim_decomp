// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b1300, Node_11b1300, Src_11b1300, Dest_11b1300, Function11b1470, Function11b1340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_11b1300
{
    std::uint8_t unk00[0x48];  // 00
    std::uint64_t val48;       // 48
};
static_assert(offsetof(Node_11b1300, val48) == 0x48, "Node_11b1300::val48 offset");

struct Src_11b1300
{
    std::uint8_t unk00[0x20];  // 00
    Node_11b1300* node20;      // 20
};
static_assert(offsetof(Src_11b1300, node20) == 0x20, "Src_11b1300::node20 offset");

struct Dest_11b1300
{
    std::uint8_t unk00[0x18];  // 00
    std::uint8_t sub18[0x08];  // 18
    std::uint8_t sub20[0x08];  // 20
    std::uint64_t val28;       // 28
};
static_assert(offsetof(Dest_11b1300, sub18) == 0x18, "Dest_11b1300::sub18 offset");
static_assert(offsetof(Dest_11b1300, sub20) == 0x20, "Dest_11b1300::sub20 offset");
static_assert(offsetof(Dest_11b1300, val28) == 0x28, "Dest_11b1300::val28 offset");

void Function11b1470(void* a_sub, Node_11b1300* a_node);
void Function11b1340(void* a_sub, Node_11b1300* a_node);

void Function11b1300(Dest_11b1300* a_dst, const Src_11b1300* a_src);  // compared: 0x11b1300
