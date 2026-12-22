// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function58b080: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data58b080 {
    std::uint8_t unk00[0x88];
    bool flag88;
};
static_assert(offsetof(Data58b080, flag88) == 0x88, "Data58b080::flag88 offset");

struct Obj58b080 {
    std::uint8_t unk00[0x10];

    ~Obj58b080();  // external: 0x125ad10
    Data58b080* Get5869a0();  // external: 0x5869a0
};
static_assert(sizeof(Obj58b080) == 0x10, "Obj58b080 size");

bool Function58b080(Obj58b080 a_obj);  // compared: 0x58b080
