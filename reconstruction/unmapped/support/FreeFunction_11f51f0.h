// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11f51f0, Ref11f51f0, Ref11f51f0::unk00, Ref11f51f0::refCount28, Obj11f51f0, Obj11f51f0::id00, Obj11f51f0::ptr08, a_obj: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Ref11f51f0
{
    virtual void Release(std::uint32_t a_flags);
    std::uint8_t unk08[0x20];  // 08
    long refCount28;           // 28
};
static_assert(offsetof(Ref11f51f0, refCount28) == 0x28, "refCount28 offset");

struct Obj11f51f0
{
    std::int32_t id00;                 // 00
    std::atomic<Ref11f51f0*> ptr08;    // 08
};
static_assert(offsetof(Obj11f51f0, ptr08) == 0x08, "ptr08 offset");

Obj11f51f0* Function11f51f0(Obj11f51f0* a_obj);  // compared: 0x11f51f0
