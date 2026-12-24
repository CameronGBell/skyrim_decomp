// Source exposure: mixed (the pinned image listing; merged twin unit FreeFunction_130a840).
// Code origin: adapted from the matched twin FreeFunction_130a840 (same instruction shape at another address; the outer node has a different layout); written from the pinned image listing.
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_130a840.cpp (merged in this repository, CC0-1.0; the lock and release shape is taken from it).
// SPDX-License-Identifier: CC0-1.0
// OuterNode13875b0, Function13875b0, unk00, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_130a840.h"

struct OuterNode13875b0
{
    std::uint8_t       unk00[0x8];  // 00, not touched by this function
    InnerNode130a840*  inner;       // 08
    RefMutex130a840*   mutex;       // 10
    void*              unk18;       // 18, copied to the inner node's unk10 under its lock
};
static_assert(offsetof(OuterNode13875b0, inner) == 0x08, "OuterNode13875b0::inner offset");
static_assert(offsetof(OuterNode13875b0, mutex) == 0x10, "OuterNode13875b0::mutex offset");
static_assert(offsetof(OuterNode13875b0, unk18) == 0x18, "OuterNode13875b0::unk18 offset");

void Function13875b0(OuterNode13875b0* a_self);  // compared: 0x13875b0
