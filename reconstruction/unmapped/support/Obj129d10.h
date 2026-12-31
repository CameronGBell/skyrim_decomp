// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129d10, Obj129d10::Obj129d10, Obj129d10::unk00, Obj129d10::unk08, Obj129d10::unk0C: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj129d10
{
public:
    Obj129d10();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(Obj129d10, unk08) == 0x08, "Obj129d10::unk08 offset");
static_assert(offsetof(Obj129d10, unk0C) == 0x0C, "Obj129d10::unk0C offset");
