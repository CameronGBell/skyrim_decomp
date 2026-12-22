// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14117b0, Target14117b0, Context14117b0, g_vtable14117b0, g_tag14117b0, Function14488d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target14117b0 {
    std::uint8_t unk00[0x960];
    std::uint8_t member960;
};
static_assert(offsetof(Target14117b0, member960) == 0x960, "member960 offset");

struct Context14117b0 {
    const void* vtable;
    void* arg1;
    void* arg3;
    void* arg4;
};
static_assert(offsetof(Context14117b0, vtable) == 0x0, "vtable offset");
static_assert(offsetof(Context14117b0, arg1) == 0x8, "arg1 offset");
static_assert(offsetof(Context14117b0, arg3) == 0x10, "arg3 offset");
static_assert(offsetof(Context14117b0, arg4) == 0x18, "arg4 offset");

extern const void* const g_vtable14117b0[];  // data: 0x1b10dc8
extern const char g_tag14117b0[];  // data: 0x1842b6c

std::uint8_t Function14488d0(Context14117b0* a_context, const char* a_tag, void* a_member, void* a_extra);  // callee: 0x14488d0
bool Function14117b0(void* a_arg1, Target14117b0* a_target, void* a_arg3, void* a_arg4);  // compared: 0x14117b0
