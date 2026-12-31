// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9737c0, Vec3_9737c0, Quat_9737c0, Pose_9737c0, Interpolator_9737c0, g_timeMs_9737c0, Slerp, x, y, z, w, pos, rot, unk00, start04, end20, duration3C, startTime40, done44, a_self, a_out, a_t, a_from, a_to, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_timeMs_9737c0;  // rva: 0x3275610

struct Vec3_9737c0
{
    Vec3_9737c0() = default;
    Vec3_9737c0(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {
    }
    Vec3_9737c0(const Vec3_9737c0& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    Vec3_9737c0& operator=(const Vec3_9737c0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_9737c0 operator-(const Vec3_9737c0& a_rhs) const
    {
        return Vec3_9737c0(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    Vec3_9737c0 operator*(float a_scale) const
    {
        return Vec3_9737c0(x * a_scale, y * a_scale, z * a_scale);
    }

    Vec3_9737c0 operator+(const Vec3_9737c0& a_rhs) const
    {
        return Vec3_9737c0(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_9737c0) == 0x0C, "Vec3_9737c0 size");

struct Quat_9737c0
{
    void Slerp(float a_t, const Quat_9737c0& a_from, const Quat_9737c0& a_to);  // rva: 0xef8b30

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(Quat_9737c0) == 0x10, "Quat_9737c0 size");

struct Pose_9737c0
{
    Vec3_9737c0 pos;  // 00
    Quat_9737c0 rot;  // 0C
};
static_assert(sizeof(Pose_9737c0) == 0x1C, "Pose_9737c0 size");

struct Interpolator_9737c0
{
    std::uint32_t unk00;        // 00
    Pose_9737c0   start04;      // 04
    Pose_9737c0   end20;        // 20
    float         duration3C;   // 3C
    float         startTime40;  // 40
    bool          done44;       // 44
};
static_assert(offsetof(Interpolator_9737c0, start04) == 0x04, "start04 offset");
static_assert(offsetof(Interpolator_9737c0, end20) == 0x20, "end20 offset");
static_assert(offsetof(Interpolator_9737c0, duration3C) == 0x3C, "duration3C offset");
static_assert(offsetof(Interpolator_9737c0, startTime40) == 0x40, "startTime40 offset");
static_assert(offsetof(Interpolator_9737c0, done44) == 0x44, "done44 offset");

// Evaluates a cosine-eased pose transition between start04 and end20 into a_out.
void Function9737c0(Interpolator_9737c0* a_self, Pose_9737c0* a_out);  // compared: 0x9737c0
