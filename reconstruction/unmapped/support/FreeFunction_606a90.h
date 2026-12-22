// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function606a90, Callable606a90, g_vtable606a90, g_callback606a90, g_manager606a90, Invoke606a90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Callable606a90 {
    const void* vtable;
    void* callback;
    std::uint8_t unk10[0x28];
    Callable606a90* self;
};
static_assert(offsetof(Callable606a90, vtable) == 0x0, "vtable offset");
static_assert(offsetof(Callable606a90, callback) == 0x8, "callback offset");
static_assert(offsetof(Callable606a90, self) == 0x38, "self offset");
static_assert(sizeof(Callable606a90) == 0x40, "Callable606a90 size");

extern const void* const g_vtable606a90[];  // data: 0x19051b8
extern void* g_manager606a90;  // data: 0x3220820
void g_callback606a90();  // data: 0x606890

std::int32_t Invoke606a90(void* a_manager, void* a_arg, Callable606a90* a_callable);  // callee: 0x648f30
bool Function606a90(void* a_arg);  // compared: 0x606a90
