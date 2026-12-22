// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6c0890, Obj6c0890, Helper7c6a10, unk00, key10, unk14, result18, unk1C, field20, unk21, ptr28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj6c0890
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t key10;       // 10
    std::uint8_t unk14[0x04];  // 14
    std::uint32_t result18;    // 18
    std::uint8_t unk1C[0x04];  // 1C
    std::uint8_t field20;      // 20
    std::uint8_t unk21[0x07];  // 21
    void* ptr28;               // 28
};
static_assert(offsetof(Obj6c0890, key10) == 0x10, "key10 offset");
static_assert(offsetof(Obj6c0890, result18) == 0x18, "result18 offset");
static_assert(offsetof(Obj6c0890, field20) == 0x20, "field20 offset");
static_assert(offsetof(Obj6c0890, ptr28) == 0x28, "ptr28 offset");

void Helper7c6a10(
    void* a_field,
    const std::uint32_t* a_key,
    bool a_flag,
    void* a_ptr,
    float* a_out);  // external: 0x7c6a10

void Function6c0890(Obj6c0890* a_self, bool a_flag);  // compared: 0x6c0890
