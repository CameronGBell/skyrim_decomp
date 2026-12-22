// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4402e0, Obj4402e0, Helper43fdb0, unk00, result15C, unk160, factor164: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4402e0
{
    std::uint8_t unk00[0x15C];  // 00
    float result15C;            // 15C
    std::uint8_t unk160[0x04];  // 160
    float factor164;            // 164
};
static_assert(offsetof(Obj4402e0, result15C) == 0x15C, "result15C offset");
static_assert(offsetof(Obj4402e0, factor164) == 0x164, "factor164 offset");

float Helper43fdb0(float a_value, std::int32_t a_mode);  // external: 0x43fdb0

void Function4402e0(Obj4402e0* a_self, float a_scale, float a_arg);  // compared: 0x4402e0
