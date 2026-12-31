// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function269b30, Weights_269b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Weights_269b30
{
    float value00;
    float value04;
    float value08;
    float value0C;
    float value10;
    float value14;
    float value18;
    float value1C;
};
static_assert(sizeof(Weights_269b30) == 0x20, "Weights_269b30 size");
static_assert(offsetof(Weights_269b30, value1C) == 0x1C, "Weights_269b30::value1C offset");

Weights_269b30* Function269b30(Weights_269b30* a_self);  // compared: 0x269b30
