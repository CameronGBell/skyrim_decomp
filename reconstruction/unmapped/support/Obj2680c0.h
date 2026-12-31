// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj2680c0, Obj2680c0::Function2680c0, flags10, unk00: GUESS(low); a partial view of the class that owns the function
#pragma once

#include <cstddef>
#include <cstdint>

class Obj2680c0
{
public:
    bool Function2680c0() const;  // compared: 0x2680c0

    std::uint8_t unk00[0x10];  // 00
    std::uint8_t flags10;      // 10
};
static_assert(offsetof(Obj2680c0, flags10) == 0x10, "Obj2680c0::flags10 offset");
