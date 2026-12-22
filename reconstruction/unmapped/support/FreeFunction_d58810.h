// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Functiond58810: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Childd58810 {
    void Calle06d90();  // external: 0xe06d90
};

struct Stated58810 {
    std::uint8_t unk00[0x25E0];
    std::uint32_t flags25E0;
};
static_assert(offsetof(Stated58810, flags25E0) == 0x25E0, "Stated58810::flags25E0 offset");

struct Objd58810 {
    std::uint8_t unk00[0x118];
    Stated58810* state118;
    std::uint8_t unk120[0x200];
    Childd58810* child320;

    void Calld35d50();  // external: 0xd35d50
};
static_assert(offsetof(Objd58810, state118) == 0x118, "Objd58810::state118 offset");
static_assert(offsetof(Objd58810, child320) == 0x320, "Objd58810::child320 offset");

Objd58810* Getd606c0();  // external: 0xd606c0

void Functiond58810();  // compared: 0xd58810
