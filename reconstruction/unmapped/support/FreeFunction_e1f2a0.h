// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione1f2a0, RefE1f2a0, RefE1f2a0::unk00, RefE1f2a0::refCount08, HolderE1f2a0, HolderE1f2a0::unk00, HolderE1f2a0::ptr20, ReleaseCF3270, a_holder, a_val, a_ref: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct RefE1f2a0
{
    std::uint8_t unk00[0x08];            // 00
    std::atomic<std::uint32_t> refCount08;  // 08
};
static_assert(offsetof(RefE1f2a0, refCount08) == 0x08, "refCount08 offset");

struct HolderE1f2a0
{
    std::uint8_t unk00[0x20];  // 00
    RefE1f2a0* ptr20;          // 20
};
static_assert(offsetof(HolderE1f2a0, ptr20) == 0x20, "ptr20 offset");

void ReleaseCF3270(RefE1f2a0* a_ref);

void Functione1f2a0(HolderE1f2a0* a_holder, RefE1f2a0* a_val);  // compared: 0xe1f2a0
