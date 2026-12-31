// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a quaternion-transform inversion routine (scale, rotation, and rotated negated translation).
// Functionf5fce0, InvertQuat_f5fce0, ToRotation_f5fce0, g_identityMat_f5fce0, g_invalidFloat_f5fce0, Vec3_f5fce0, Quat_f5fce0, Mat3_f5fce0, Transform_f5fce0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct Vec3_f5fce0 {
    float x;
    float y;
    float z;

    Vec3_f5fce0() = default;
    Vec3_f5fce0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Vec3_f5fce0& operator=(const Vec3_f5fce0& a_rhs) {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_f5fce0 operator-() const { return Vec3_f5fce0(-x, -y, -z); }
    Vec3_f5fce0 operator*(float a_s) const { return Vec3_f5fce0(x * a_s, y * a_s, z * a_s); }
};

struct Quat_f5fce0 {
    float w;
    float x;
    float y;
    float z;
};

struct Mat3_f5fce0 {
    float entry[3][3];

    Vec3_f5fce0 operator*(const Vec3_f5fce0& a_v) const {
        return Vec3_f5fce0(
            entry[0][0] * a_v.x + entry[0][1] * a_v.y + entry[0][2] * a_v.z,
            entry[1][0] * a_v.x + entry[1][1] * a_v.y + entry[1][2] * a_v.z,
            entry[2][0] * a_v.x + entry[2][1] * a_v.y + entry[2][2] * a_v.z);
    }
};

static_assert(sizeof(Mat3_f5fce0) == 0x24, "Mat3_f5fce0 size");

struct Transform_f5fce0 {
    Vec3_f5fce0 translate00;
    Quat_f5fce0 rotate0C;
    float scale1C;
};

static_assert(offsetof(Transform_f5fce0, rotate0C) == 0x0C, "Transform_f5fce0::rotate0C offset");
static_assert(offsetof(Transform_f5fce0, scale1C) == 0x1C, "Transform_f5fce0::scale1C offset");

extern Mat3_f5fce0 g_identityMat_f5fce0;
extern const float g_invalidFloat_f5fce0;

Quat_f5fce0* InvertQuat_f5fce0(Quat_f5fce0* a_out, const Quat_f5fce0* a_in);
void ToRotation_f5fce0(const Quat_f5fce0* a_quat, Mat3_f5fce0* a_outMat);

void Functionf5fce0(const Transform_f5fce0* a_self, Transform_f5fce0* a_out);
