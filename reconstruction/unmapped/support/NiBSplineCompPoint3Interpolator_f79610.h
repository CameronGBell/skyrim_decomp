// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineCompPoint3Interpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineCompPoint3Interpolator::Update3_140CE66C0, Point3F79610, BSplineDataF79610, EvalCompPoint3F77460, x, y, z, lastTime10, startTime18, endTime1C, splineData20, basisData28, value30, handle3C, bias40, multiplier44, unk00, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3F79610
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3F79610) == 0x0C, "Point3F79610 size");

struct BSplineDataF79610
{
    void EvalCompPoint3F77460(float a_t, Point3F79610* a_out, std::uint32_t a_dim, void* a_basis, std::uint32_t a_handle, float a_bias, float a_multiplier);  // external: 0xf77460
};

class NiBSplineCompPoint3Interpolator
{
public:
    bool Update3_140CE66C0(float a_time, void* a_interpTarget, Point3F79610* a_value);  // compared: 0xf79610

    std::uint8_t unk00[0x10];        // 00
    float lastTime10;                // 10
    std::uint8_t unk14[0x04];        // 14
    float startTime18;               // 18
    float endTime1C;                 // 1C
    BSplineDataF79610* splineData20; // 20
    void* basisData28;               // 28
    Point3F79610 value30;            // 30
    std::uint32_t handle3C;          // 3C
    float bias40;                    // 40
    float multiplier44;              // 44
};
static_assert(offsetof(NiBSplineCompPoint3Interpolator, lastTime10) == 0x10, "lastTime10 offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, startTime18) == 0x18, "startTime18 offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, endTime1C) == 0x1C, "endTime1C offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, splineData20) == 0x20, "splineData20 offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, basisData28) == 0x28, "basisData28 offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, value30) == 0x30, "value30 offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, handle3C) == 0x3C, "handle3C offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, bias40) == 0x40, "bias40 offset");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, multiplier44) == 0x44, "multiplier44 offset");
