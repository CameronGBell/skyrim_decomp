// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function269a10, Params_269a10: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Params_269a10
{
    float f00;  // 00
    float f04;  // 04
    float f08;  // 08
    float f0C;  // 0C
    float f10;  // 10
    float f14;  // 14
    float f18;  // 18
    float f1C;  // 1C
};
static_assert(offsetof(Params_269a10, f1C) == 0x1C, "Params_269a10::f1C offset");
static_assert(sizeof(Params_269a10) == 0x20, "Params_269a10 size");

Params_269a10* Function269a10(Params_269a10* a_params);  // compared: 0x269a10
