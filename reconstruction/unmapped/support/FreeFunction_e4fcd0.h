// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4fcd0, Obj_e4fcd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_e4fcd0 {
    std::uint8_t unk00[0x1c2];
    std::int16_t value1c2;
    std::uint8_t unk1c4[0x04];
    std::uint8_t flags1c8;
};
static_assert(offsetof(Obj_e4fcd0, value1c2) == 0x1c2, "Obj_e4fcd0::value1c2 offset");
static_assert(offsetof(Obj_e4fcd0, flags1c8) == 0x1c8, "Obj_e4fcd0::flags1c8 offset");

void Functione4fcd0(Obj_e4fcd0* a_obj, float a_value);
