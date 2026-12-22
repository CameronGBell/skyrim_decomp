// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebfd70 Functionebfd70
// Adapted bodies: none
#include "FreeFunction_ebfd70.h"

// Initializes the flag bit and sentinel value, computes the lower field bits, and merges them in.
Obj_ebfd70* Functionebfd70(Obj_ebfd70* a_out, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, bool a_flag, std::uint64_t a_arg6)
{
    a_out->bits = static_cast<std::uint32_t>(a_flag) << 31;
    a_out->value08 = -1;
    std::uint32_t low = Compute_ec0410(a_out, a_arg2, a_arg3, a_arg4, a_arg6);
    a_out->bits = (a_out->bits & 0xA0000000u) | low;
    return a_out;
}
