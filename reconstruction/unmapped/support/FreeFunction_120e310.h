// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function120e310, Function1210500, Vec3_120e310, Mat120e310, x00, y04, z08, f04, f10, f1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_120e310
{
    float x00;
    float y04;
    float z08;
};
static_assert(offsetof(Vec3_120e310, x00) == 0x00, "Vec3_120e310::x00 offset");
static_assert(offsetof(Vec3_120e310, y04) == 0x04, "Vec3_120e310::y04 offset");
static_assert(offsetof(Vec3_120e310, z08) == 0x08, "Vec3_120e310::z08 offset");

struct Mat120e310
{
    std::uint8_t unk00[0x04];
    float f04;
    std::uint8_t unk08[0x08];
    float f10;
    std::uint8_t unk14[0x08];
    float f1C;
    std::uint8_t unk20[0x10];
};
static_assert(offsetof(Mat120e310, f04) == 0x04, "Mat120e310::f04 offset");
static_assert(offsetof(Mat120e310, f10) == 0x10, "Mat120e310::f10 offset");
static_assert(offsetof(Mat120e310, f1C) == 0x1C, "Mat120e310::f1C offset");
static_assert(sizeof(Mat120e310) == 0x30, "Mat120e310 size");

void Function1210500(void* a_obj, Mat120e310* a_out);
void Function120e310(void* a_obj, Vec3_120e310* a_out);
