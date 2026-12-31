// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_11fbb50, Function11fbb50, x, y, z: GUESS(low) STANDIN
#pragma once

#include <cstddef>

// Three-component floating-point position used for 2D segment intersection with Z interpolation.
struct Vec3_11fbb50
{
    Vec3_11fbb50(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Vec3_11fbb50& operator=(const Vec3_11fbb50& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_11fbb50 operator-(const Vec3_11fbb50& a_rhs) const
    {
        return Vec3_11fbb50(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    Vec3_11fbb50 operator+(const Vec3_11fbb50& a_rhs) const
    {
        return Vec3_11fbb50(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    Vec3_11fbb50 operator*(float a_scale) const
    {
        return Vec3_11fbb50(x * a_scale, y * a_scale, z * a_scale);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_11fbb50) == 0x0C, "Vec3_11fbb50 size");

// Tests 2D XY intersection of segments (a_p0, a_p1) and (a_q0, a_q1) with tolerance a_eps, writing the interpolated 3D hit point and endpoint-touch flags.
bool Function11fbb50(
    const Vec3_11fbb50& a_p0,
    const Vec3_11fbb50& a_p1,
    const Vec3_11fbb50& a_q0,
    const Vec3_11fbb50& a_q1,
    float               a_eps,
    Vec3_11fbb50&       a_outPoint,
    bool&               a_outTouch0,
    bool&               a_outTouch1);  // compared: 0x11fbb50
