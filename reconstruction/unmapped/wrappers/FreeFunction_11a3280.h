// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11a3280, Dst11a3280, flags8, val74, val78, flag7c, unk00, unk0c: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Dst11a3280
{
    std::uint8_t unk00[0x8];
    std::uint32_t flags8;
    std::uint8_t unk0c[0x68];
    std::uint32_t val74;
    std::uint32_t val78;
    std::uint8_t flag7c;
};
static_assert(offsetof(Dst11a3280, flags8) == 0x8, "flags offset");
static_assert(offsetof(Dst11a3280, val74) == 0x74, "val74 offset");
static_assert(offsetof(Dst11a3280, flag7c) == 0x7c, "flag7c offset");

// Sets flag bit 8 and stores two 32-bit fields and a byte field when both pointers are non-null.
void Function11a3280(void* a_guard, Dst11a3280* a_dst, std::uint32_t a_v0, std::uint32_t a_v1, std::uint8_t a_b);
