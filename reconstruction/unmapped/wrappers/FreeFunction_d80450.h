// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond80450, Hostd80450, Sub1_d80450, Sub2_d80450, Sub3_d80450, Calleed80450, unk00, lo, mid, hi, s3_40, s2_18, s1_38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub3_d80450
{
    std::uint8_t unk00[0x5c];
    float lo;
    std::uint32_t mid;
    float hi;
};
static_assert(offsetof(Sub3_d80450, lo) == 0x5c, "lo offset");
static_assert(offsetof(Sub3_d80450, hi) == 0x64, "hi offset");

struct Sub2_d80450
{
    std::uint8_t unk00[0x40];
    const Sub3_d80450* s3_40;
};
static_assert(offsetof(Sub2_d80450, s3_40) == 0x40, "s3 offset");

struct Sub1_d80450
{
    std::uint8_t unk00[0x18];
    const Sub2_d80450* s2_18;
};
static_assert(offsetof(Sub1_d80450, s2_18) == 0x18, "s2 offset");

struct Hostd80450
{
    std::uint8_t unk00[0x38];
    const Sub1_d80450* s1_38;
};
static_assert(offsetof(Hostd80450, s1_38) == 0x38, "s1 offset");

float Calleed80450(float a_val);

// Computes (hi - lo) / 20.0f from the nested bounds object and passes it to the helper.
float Functiond80450(const Hostd80450* a_host);
