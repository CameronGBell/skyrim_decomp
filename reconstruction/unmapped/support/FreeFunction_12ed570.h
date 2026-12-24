// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12ed570, Obj12ed570, Obj12ed570::vptr00, Obj12ed570::unk08, Obj12ed570::field10, Obj12ed570::field18, Obj12ed570::field20, InitBase13744D0, g_vtable12ed570, a_obj, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj12ed570
{
    const void* const* vptr00;  // 00
    std::uint8_t unk08[0x08];   // 08
    void* field10;              // 10
    void* field18;              // 18
    void* field20;              // 20
};
static_assert(offsetof(Obj12ed570, field10) == 0x10, "field10 offset");
static_assert(offsetof(Obj12ed570, field18) == 0x18, "field18 offset");
static_assert(offsetof(Obj12ed570, field20) == 0x20, "field20 offset");

void InitBase13744D0(Obj12ed570* a_obj, std::int64_t a_arg);
extern const void* const g_vtable12ed570[];

Obj12ed570* Function12ed570(Obj12ed570* a_obj);  // compared: 0x12ed570
