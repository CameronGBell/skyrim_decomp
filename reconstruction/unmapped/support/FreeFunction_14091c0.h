// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14091c0, Obj_14091c0, gPoolFn_14091c0, gVtbl_14091c0, InitBase_14091c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* (*gPoolFn_14091c0)(std::size_t a_size);
extern const void* const gVtbl_14091c0[];

struct Obj_14091c0
{
    const void* const* vptr00;  // 00
    std::uint8_t unk08[0x08];   // 08
    std::uint32_t value10;      // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(Obj_14091c0, value10) == 0x10, "Obj_14091c0::value10 offset");
static_assert(sizeof(Obj_14091c0) == 0x18, "Obj_14091c0 size");

void InitBase_14091c0(Obj_14091c0* a_obj, std::uint32_t a_tag);

Obj_14091c0* Function14091c0();  // compared: 0x14091c0
