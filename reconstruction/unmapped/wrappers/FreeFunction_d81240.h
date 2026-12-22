// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond81240, Hostd81240, Sub1_d81240, Sub2_d81240, Sub3_d81240, Calleed81240, unk00, lo, mid, hi, s3_40, s2_18, s1_38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub3_d81240
{
    std::uint8_t unk00[0x58];
    float lo;
    std::uint32_t mid;
    float hi;
};
static_assert(offsetof(Sub3_d81240, lo) == 0x58, "lo offset");
static_assert(offsetof(Sub3_d81240, hi) == 0x60, "hi offset");

struct Sub2_d81240
{
    std::uint8_t unk00[0x40];
    const Sub3_d81240* s3_40;
};
static_assert(offsetof(Sub2_d81240, s3_40) == 0x40, "s3 offset");

struct Sub1_d81240
{
    std::uint8_t unk00[0x18];
    const Sub2_d81240* s2_18;
};
static_assert(offsetof(Sub1_d81240, s2_18) == 0x18, "s2 offset");

struct Hostd81240
{
    std::uint8_t unk00[0x38];
    const Sub1_d81240* s1_38;
};
static_assert(offsetof(Hostd81240, s1_38) == 0x38, "s1 offset");

float Calleed81240(float a_val);

// Computes (hi - lo) / 20.0f from the nested bounds object and passes it to the helper.
float Functiond81240(const Hostd81240* a_host);
