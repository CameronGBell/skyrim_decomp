// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function11ad330: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11ad330 {
    std::uint8_t unk00[0x238];
    std::uint32_t value238;

    void Write11a1850(const std::uint8_t* a_data, std::uint32_t a_size);  // external: 0x11a1850
};
static_assert(offsetof(Obj11ad330, value238) == 0x238, "Obj11ad330::value238 offset");

void Function11ad330(Obj11ad330* a_obj);  // compared: 0x11ad330
