// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b3970, Function11b1f30, Obj11b3970, state24, busy28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11b3970
{
    std::uint8_t unk00[0x24];
    std::uint32_t state24;
    std::uint8_t busy28;
};
static_assert(offsetof(Obj11b3970, state24) == 0x24, "Obj11b3970::state24 offset");
static_assert(offsetof(Obj11b3970, busy28) == 0x28, "Obj11b3970::busy28 offset");

std::uint8_t Function11b1f30(Obj11b3970* a_obj, void* a_arg2, bool a_flag1, bool a_flag2, bool a_flag3);
bool Function11b3970(Obj11b3970* a_obj, void* a_arg2, bool a_flag);
