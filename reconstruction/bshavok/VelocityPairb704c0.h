// Source exposure: mixed (the pinned image listing and the declarations in FreeFunction_b704c0.h).
// Code origin: velocity pair extracted unchanged from bshavok/FreeFunction_b704c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VelocityPairb704c0: STANDIN GUESS(low); two vectors, taken for the linear and the angular velocity of a body
// linear, angular: GUESS(low)
#pragma once

#include <intrin.h>

// guess: the linear and the angular velocity of a body.
struct VelocityPairb704c0
{
    __m128 linear;   // 00
    __m128 angular;  // 10
};
static_assert(sizeof(VelocityPairb704c0) == 0x20, "VelocityPairb704c0 size");
