// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj3b3180, Obj3b3180::Function3b3180, flags40, unk00: GUESS(low); a partial view of the class that owns the function
#pragma once

#include <cstddef>
#include <cstdint>

class Obj3b3180
{
public:
    bool Function3b3180() const;  // compared: 0x3b3180

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t flags40;      // 40
};
static_assert(offsetof(Obj3b3180, flags40) == 0x40, "Obj3b3180::flags40 offset");
