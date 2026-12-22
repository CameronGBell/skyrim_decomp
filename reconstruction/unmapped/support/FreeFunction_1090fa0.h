// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1090fa0, Inner1090fa0, Obj1090fa0, Out1090fa0, Function1093370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1090fa0 {
    std::uint8_t unk00[0x30];
    void* value30;
};
static_assert(offsetof(Inner1090fa0, value30) == 0x30, "value30 offset");

struct Obj1090fa0 {
    std::uint8_t unk00[0x10];
    Inner1090fa0* inner10;
};
static_assert(offsetof(Obj1090fa0, inner10) == 0x10, "inner10 offset");

struct Out1090fa0 {
    std::uint8_t unk00[0x08];
    void* value08;
};
static_assert(offsetof(Out1090fa0, value08) == 0x8, "value08 offset");

void Function1093370(Obj1090fa0* a_obj, Out1090fa0* a_out);  // callee: 0x1093370
void Function1090fa0(Obj1090fa0* a_obj, Out1090fa0* a_out);  // compared: 0x1090fa0
