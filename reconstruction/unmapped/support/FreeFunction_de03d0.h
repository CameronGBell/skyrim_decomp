// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionde03d0, ObjDe03d0, ObjDe03d0::vptr00, ObjDe03d0::unk08, ObjDe03d0::vptr20, InitBaseDDD540, g_vtableAde03d0, g_vtableBde03d0, a_obj, a_arg, a_a, a_b: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjDe03d0
{
    const void* const* vptr00;  // 00
    std::uint8_t unk08[0x18];   // 08
    const void* const* vptr20;  // 20
};
static_assert(offsetof(ObjDe03d0, vptr20) == 0x20, "vptr20 offset");

void InitBaseDDD540(ObjDe03d0* a_obj, void* a_arg, std::uint32_t a_a, std::uint32_t a_b);

extern const void* const g_vtableAde03d0[];
extern const void* const g_vtableBde03d0[];

ObjDe03d0* Functionde03d0(ObjDe03d0* a_obj, void* a_arg);  // compared: 0xde03d0
