// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1409040, Function1458770, Obj1409040, g_allocFn1409040, g_vtable1409040, vtable00, f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1409040
{
    void* vtable00;
    std::uint8_t unk08[0x08];
    std::uint8_t f10;
    std::uint8_t unk11[0x07];
};
static_assert(offsetof(Obj1409040, vtable00) == 0x00, "Obj1409040::vtable00 offset");
static_assert(offsetof(Obj1409040, f10) == 0x10, "Obj1409040::f10 offset");
static_assert(sizeof(Obj1409040) == 0x18, "Obj1409040 size");

extern void* (*g_allocFn1409040)(std::size_t a_size);
extern void* g_vtable1409040[1];

void Function1458770(Obj1409040* a_obj, std::uint32_t a_kind);
Obj1409040* Function1409040();
