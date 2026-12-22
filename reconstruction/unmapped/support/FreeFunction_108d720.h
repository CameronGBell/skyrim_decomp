// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function108d720, Obj_108d720, OnFirstRef, PostActivate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_108d720
{
    void OnFirstRef();    // external: 0x108d570
    void PostActivate();  // external: 0x108d610

    std::uint8_t unk00[0x40];  // 00
    std::uint32_t refCount40;  // 40
};
static_assert(offsetof(Obj_108d720, refCount40) == 0x40, "refCount40 offset");

void Function108d720(Obj_108d720* a_obj);  // compared: 0x108d720
