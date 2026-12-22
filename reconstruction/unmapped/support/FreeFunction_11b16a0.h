// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b16a0, Ctx_11b16a0, Obj_11b16a0, Dispatch_11b16a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ctx_11b16a0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint64_t val10;       // 10
    std::uint64_t val18;       // 18
    std::uint64_t val20;       // 20
    std::uint64_t val28;       // 28
    std::uint64_t val30;       // 30
    std::uint64_t val38;       // 38
};
static_assert(offsetof(Ctx_11b16a0, val10) == 0x10, "Ctx_11b16a0::val10 offset");
static_assert(offsetof(Ctx_11b16a0, val18) == 0x18, "Ctx_11b16a0::val18 offset");
static_assert(offsetof(Ctx_11b16a0, val38) == 0x38, "Ctx_11b16a0::val38 offset");

struct Obj_11b16a0
{
    std::uint8_t unk00[0x18];  // 00
    void* target18;            // 18
};
static_assert(offsetof(Obj_11b16a0, target18) == 0x18, "Obj_11b16a0::target18 offset");

void Dispatch_11b16a0(Obj_11b16a0* a_obj, void* a_target, Ctx_11b16a0* a_ctx, void* a_arg2, std::uint32_t a_value);

void Function11b16a0(Obj_11b16a0* a_obj, void* a_arg2, std::uint32_t a_value);  // compared: 0x11b16a0
