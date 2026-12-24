// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14877c0, Handle14877c0, Slot14877c0, Target14877c0, Helper147bfd0, unk00, sub1A0, unk1A1, flag1269, target00, slot00: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Target14877c0
{
    std::uint8_t unk00[0x1A0];          // 00
    std::uint8_t sub1A0;                // 1A0
    std::uint8_t unk1A1[0x10C8];        // 1A1
    std::atomic<std::uint8_t> flag1269; // 1269
};
static_assert(offsetof(Target14877c0, sub1A0) == 0x1A0, "sub1A0 offset");
static_assert(offsetof(Target14877c0, flag1269) == 0x1269, "flag1269 offset");

struct Slot14877c0
{
    Target14877c0* target00;  // 00
};
static_assert(offsetof(Slot14877c0, target00) == 0x00, "target00 offset");

struct Handle14877c0
{
    Slot14877c0* slot00;  // 00
};
static_assert(offsetof(Handle14877c0, slot00) == 0x00, "slot00 offset");

void Helper147bfd0(void* a_sub);  // external: 0x147bfd0

void Function14877c0(Handle14877c0* a_handle);  // compared: 0x14877c0
