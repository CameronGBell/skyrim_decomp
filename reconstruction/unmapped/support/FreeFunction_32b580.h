// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function32b580, Obj32b580, f08, f0C, d10, b14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj32b580
{
    Obj32b580();
    virtual void Slot00();
    float f08;
    float f0C;
    std::uint32_t d10;
    std::uint8_t b14;
};
static_assert(offsetof(Obj32b580, f08) == 0x08, "Obj32b580::f08 offset");
static_assert(offsetof(Obj32b580, f0C) == 0x0C, "Obj32b580::f0C offset");
static_assert(offsetof(Obj32b580, d10) == 0x10, "Obj32b580::d10 offset");
static_assert(offsetof(Obj32b580, b14) == 0x14, "Obj32b580::b14 offset");

inline Obj32b580::Obj32b580()
{
    f08 = 70.0f;
    f0C = 4000.0f;
    d10 = 0x5143264u;
    b14 = 0u;
}

Obj32b580* Function32b580(Obj32b580* a_storage);
