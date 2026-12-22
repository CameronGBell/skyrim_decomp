// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4f46a0, Function11b6900, Obj4f46a0, g_vtable4f46a0, vtable00, sub08, f38, f40, f48, f50, f58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4f46a0
{
    void* vtable00;
    std::uint8_t sub08;
    std::uint8_t unk09[0x2F];
    void* f38;
    void* f40;
    void* f48;
    void* f50;
    std::uint32_t f58;
};
static_assert(offsetof(Obj4f46a0, vtable00) == 0x00, "Obj4f46a0::vtable00 offset");
static_assert(offsetof(Obj4f46a0, sub08) == 0x08, "Obj4f46a0::sub08 offset");
static_assert(offsetof(Obj4f46a0, f38) == 0x38, "Obj4f46a0::f38 offset");
static_assert(offsetof(Obj4f46a0, f40) == 0x40, "Obj4f46a0::f40 offset");
static_assert(offsetof(Obj4f46a0, f48) == 0x48, "Obj4f46a0::f48 offset");
static_assert(offsetof(Obj4f46a0, f50) == 0x50, "Obj4f46a0::f50 offset");
static_assert(offsetof(Obj4f46a0, f58) == 0x58, "Obj4f46a0::f58 offset");

extern void* g_vtable4f46a0[1];

void Function11b6900(std::uint8_t* a_sub);
Obj4f46a0* Function4f46a0(Obj4f46a0* a_obj);
