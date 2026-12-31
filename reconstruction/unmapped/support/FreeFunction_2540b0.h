// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function2540b0, Obj2540b0, val08, val10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2540b0
{
    Obj2540b0(const Obj2540b0& a_src);
    virtual void Slot00();
    std::uint64_t val08;   // 08
    std::uint64_t val10;   // 10
};
static_assert(offsetof(Obj2540b0, val08) == 0x8, "val08 offset");
static_assert(offsetof(Obj2540b0, val10) == 0x10, "val10 offset");

inline Obj2540b0::Obj2540b0(const Obj2540b0& a_src)
{
    val08 = a_src.val08;
    val10 = a_src.val10;
}

Obj2540b0* Function2540b0(Obj2540b0* a_storage, const Obj2540b0& a_src);
