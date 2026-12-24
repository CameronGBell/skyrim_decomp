// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function73de50, Obj73de50, Function7c70f0, unk00, key10, unk14, result18, unk1C, node20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj73de50
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t key10;       // 10
    std::uint8_t unk14[0x04];  // 14
    std::uint32_t result18;    // 18
    std::uint8_t unk1C[0x04];  // 1C
    void* node20;              // 20
};
static_assert(offsetof(Obj73de50, key10) == 0x10, "key10 offset");
static_assert(offsetof(Obj73de50, result18) == 0x18, "result18 offset");
static_assert(offsetof(Obj73de50, node20) == 0x20, "node20 offset");

void Function7c70f0(
    void** a_slot,
    const std::uint32_t* a_key,
    bool a_flag,
    void* a_node,
    std::uint32_t* a_out);  // external: 0x7c70f0

void Function73de50(Obj73de50* a_self, bool a_flag);  // compared: 0x73de50
