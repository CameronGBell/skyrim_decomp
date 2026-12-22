// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionebfd70, Obj_ebfd70, Compute_ec0410: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_ebfd70
{
    std::uint32_t bits;     // 0x00
    std::uint32_t unk04;    // 0x04
    std::int64_t value08;   // 0x08
};
static_assert(offsetof(Obj_ebfd70, value08) == 0x08, "value08 offset");

std::uint32_t Compute_ec0410(Obj_ebfd70* a_out, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint64_t a_arg6);  // 0xec0410

Obj_ebfd70* Functionebfd70(Obj_ebfd70* a_out, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, bool a_flag, std::uint64_t a_arg6);  // compared: 0xebfd70
