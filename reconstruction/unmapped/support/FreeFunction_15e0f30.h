// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e0f30, RefObj15e0f30, Holder15e0f30, g_current15e0f30, HelperCf3270, refCount08, target08: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct RefObj15e0f30
{
    std::uint8_t unk00[0x08];                 // 00
    std::atomic<std::uint32_t> refCount08;    // 08
};
static_assert(offsetof(RefObj15e0f30, refCount08) == 0x08, "refCount08 offset");

struct Holder15e0f30
{
    std::uint8_t unk00[0x08];  // 00
    RefObj15e0f30* target08;   // 08
};
static_assert(offsetof(Holder15e0f30, target08) == 0x08, "target08 offset");

extern RefObj15e0f30* g_current15e0f30;            // external: 0x369ade0
extern void HelperCf3270(RefObj15e0f30* target);   // external: 0xcf3270

void Function15e0f30(Holder15e0f30* holder);
