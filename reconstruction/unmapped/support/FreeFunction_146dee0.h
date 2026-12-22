// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function146dee0, Sub146dee0, Obj146dee0, g_vtable1b1c918, g_vtable1b1c828, g_count3356640, Destroy1481d80, unk00, vftable10, vftable18, sub20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const void* const g_vtable1b1c918[];  // external: 0x1b1c918
extern const void* const g_vtable1b1c828[];  // external: 0x1b1c828
extern long long g_count3356640;             // external: 0x3356640

struct Sub146dee0
{
    void Destroy1481d80();  // external: 0x1481d80
};

struct Obj146dee0
{
    std::uint8_t unk00[0x10];      // 00
    const void* const* vftable10;  // 10
    const void* const* vftable18;  // 18
    Sub146dee0 sub20;              // 20
};
static_assert(offsetof(Obj146dee0, vftable10) == 0x10, "Obj146dee0::vftable10 offset");
static_assert(offsetof(Obj146dee0, vftable18) == 0x18, "Obj146dee0::vftable18 offset");
static_assert(offsetof(Obj146dee0, sub20) == 0x20, "Obj146dee0::sub20 offset");

void Function146dee0(Obj146dee0* a_obj);  // compared: 0x146dee0
