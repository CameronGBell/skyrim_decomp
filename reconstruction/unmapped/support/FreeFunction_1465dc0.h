// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1465dc0, Obj_1465dc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1465dc0 {
    std::uint8_t unk00[0x20d0];
    void* data20d0;
    void (*cleanup20d8)(void*);
};
static_assert(offsetof(Obj_1465dc0, data20d0) == 0x20d0, "Obj_1465dc0::data20d0 offset");
static_assert(offsetof(Obj_1465dc0, cleanup20d8) == 0x20d8, "Obj_1465dc0::cleanup20d8 offset");

void Function1465dc0(Obj_1465dc0* a_obj);
