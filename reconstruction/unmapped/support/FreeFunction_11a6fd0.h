// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a6fd0, Obj11a6fd0, Obj11a6fd0::unk00, Obj11a6fd0::flags150, Helper11A6F40, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a6fd0
{
    std::uint8_t unk00[0x150];  // 000
    std::uint32_t flags150;     // 150
};
static_assert(offsetof(Obj11a6fd0, flags150) == 0x150, "flags150 offset");

void* Helper11A6F40(Obj11a6fd0* a_obj);

void* Function11a6fd0(Obj11a6fd0* a_obj);  // compared: 0x11a6fd0
