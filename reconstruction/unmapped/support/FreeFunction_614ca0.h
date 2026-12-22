// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function614ca0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using Callback614ca0 = void (*)();

void Leaf294250();  // external: 0x294250

struct Sub614ca0 {
    void Call6151c0(Callback614ca0 a_callback, std::uint8_t a_flag);  // external: 0x6151c0
};

struct Obj614ca0 {
    std::uint8_t unk00[0x8];
    Sub614ca0 sub08;
    std::uint8_t unk09[0x2F];
    Sub614ca0 sub38;
};
static_assert(offsetof(Obj614ca0, sub08) == 0x8, "Obj614ca0::sub08 offset");
static_assert(offsetof(Obj614ca0, sub38) == 0x38, "Obj614ca0::sub38 offset");

void Function614ca0(Obj614ca0* a_obj, std::uint8_t a_flag);  // compared: 0x614ca0
