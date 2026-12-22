// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1194450, Obj_1194450, GetAlignment_1194450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1194450 {
    std::uint8_t unk00[0x740];
    std::uint64_t aligned740;
};
static_assert(offsetof(Obj_1194450, aligned740) == 0x740, "Obj_1194450::aligned740 offset");

std::uint64_t GetAlignment_1194450(Obj_1194450* a_obj);

std::uint64_t Function1194450(Obj_1194450* a_obj, std::uint64_t a_value);
