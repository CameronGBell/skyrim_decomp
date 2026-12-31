// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11d8b00, Vec3_11d8b00, Knot_11d8b00, KnotArray_11d8b00, Segment_11d8b00, Spline_11d8b00, Init, Evaluate, x, y, z, pos, unk0C, tangent, unk44, data, capacity, count, unk00, knots, a_self, a_param, a_out, a_rhs, a_p0, a_t0, a_p1, a_t1, a_t: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_11d8b00
{
    Vec3_11d8b00& operator=(const Vec3_11d8b00& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(offsetof(Vec3_11d8b00, y) == 0x04, "Vec3_11d8b00::y offset");
static_assert(offsetof(Vec3_11d8b00, z) == 0x08, "Vec3_11d8b00::z offset");
static_assert(sizeof(Vec3_11d8b00) == 0x0C, "Vec3_11d8b00 size");

struct Knot_11d8b00
{
    Vec3_11d8b00 pos;          // 00
    std::uint8_t unk0C[0x2C];  // 0C
    Vec3_11d8b00 tangent;      // 38
    std::uint32_t unk44;       // 44
};
static_assert(offsetof(Knot_11d8b00, tangent) == 0x38, "Knot_11d8b00::tangent offset");
static_assert(sizeof(Knot_11d8b00) == 0x48, "Knot_11d8b00 size");

struct KnotArray_11d8b00
{
    Knot_11d8b00* data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t count;     // 10
};
static_assert(offsetof(KnotArray_11d8b00, count) == 0x10, "KnotArray_11d8b00::count offset");

struct Segment_11d8b00
{
    Segment_11d8b00();  // callee at 0x11dc620
    void Init(const Vec3_11d8b00& a_p0, const Vec3_11d8b00& a_t0, const Vec3_11d8b00& a_p1, const Vec3_11d8b00& a_t1);  // callee at 0x190410
    void Evaluate(float a_t, Vec3_11d8b00& a_out) const;  // callee at 0x11b6510

    float coeffs[16];  // 00
};
static_assert(sizeof(Segment_11d8b00) == 0x40, "Segment_11d8b00 size");

struct Spline_11d8b00
{
    std::uint8_t unk00[0x90];  // 00
    KnotArray_11d8b00 knots;   // 90
};
static_assert(offsetof(Spline_11d8b00, knots) == 0x90, "Spline_11d8b00::knots offset");

bool Function11d8b00(const Spline_11d8b00* a_self, float a_param, Vec3_11d8b00& a_out);  // compared: 0x11d8b00
