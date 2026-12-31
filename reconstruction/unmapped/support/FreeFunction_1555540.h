// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1555540, Camera_1555540, Geom_1555540, Pass_1555540: GUESS(low) STANDIN
// a_head, a_camera, a_subtractRadius, a_reverse, unk00, fwdX7C, unk80, fwdY88, unk8C, fwdZ94, cxE4, cyE8, czEC, radiusF0, geom10, unk18, next30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Camera_1555540
{
    std::uint8_t unk00[0x7C];  // 00
    float        fwdX7C;       // 7C
    std::uint8_t unk80[0x08];  // 80
    float        fwdY88;       // 88
    std::uint8_t unk8C[0x08];  // 8C
    float        fwdZ94;       // 94
};
static_assert(offsetof(Camera_1555540, fwdX7C) == 0x7C, "Camera_1555540::fwdX7C offset");
static_assert(offsetof(Camera_1555540, fwdY88) == 0x88, "Camera_1555540::fwdY88 offset");
static_assert(offsetof(Camera_1555540, fwdZ94) == 0x94, "Camera_1555540::fwdZ94 offset");

struct Geom_1555540
{
    std::uint8_t unk00[0xE4];  // 00
    float        cxE4;         // E4
    float        cyE8;         // E8
    float        czEC;         // EC
    float        radiusF0;     // F0
};
static_assert(offsetof(Geom_1555540, cxE4) == 0xE4, "Geom_1555540::cxE4 offset");
static_assert(offsetof(Geom_1555540, radiusF0) == 0xF0, "Geom_1555540::radiusF0 offset");

struct Pass_1555540
{
    std::uint8_t  unk00[0x10];  // 00
    Geom_1555540* geom10;       // 10
    std::uint8_t  unk18[0x18];  // 18
    Pass_1555540* next30;       // 30
};
static_assert(offsetof(Pass_1555540, geom10) == 0x10, "Pass_1555540::geom10 offset");
static_assert(offsetof(Pass_1555540, next30) == 0x30, "Pass_1555540::next30 offset");

void Function1555540(Pass_1555540** a_head, const Camera_1555540* a_camera, bool a_subtractRadius, bool a_reverse);  // compared: 0x1555540
