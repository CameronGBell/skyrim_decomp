// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; drafted from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1236100, Point3_1236100, Matrix3_1236100, ActorState_1236100, Context_1236100, Output_1236100: GUESS(low) STANDIN
// x, y, z, entry, SetEulerAnglesZXY, ToEulerAnglesZXY, GetRotationMatrix, ApplyTransform, state, unk08, angles, offset, a_self, a_arg, a_out, a_rhs, a_pt, a_z, a_x, a_y, a_pos, a_rot: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Three-component floating-point vector.
struct Point3_1236100
{
    // Initializes all components to zero.
    Point3_1236100() : x(0.0f), y(0.0f), z(0.0f) {}

    // Initializes components from explicit coordinates.
    Point3_1236100(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_1236100) == 0xC, "Point3_1236100 size");

// Row-major 3x3 rotation matrix.
struct Matrix3_1236100
{
    void SetEulerAnglesZXY(float a_z, float a_x, float a_y);         // 0xedf900
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const; // 0xedf800

    // Rotates a 3D vector by this matrix.
    Point3_1236100 operator*(const Point3_1236100& a_pt) const
    {
        return Point3_1236100(
            entry[0][0] * a_pt.x + entry[0][1] * a_pt.y + entry[0][2] * a_pt.z,
            entry[1][0] * a_pt.x + entry[1][1] * a_pt.y + entry[1][2] * a_pt.z,
            entry[2][0] * a_pt.x + entry[2][1] * a_pt.y + entry[2][2] * a_pt.z);
    }

    // Multiplies two 3x3 matrices in column order.
    Matrix3_1236100 operator*(const Matrix3_1236100& a_rhs) const
    {
        Matrix3_1236100 res;
        res.entry[0][0] = entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
        res.entry[1][0] = entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
        res.entry[2][0] = entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
        res.entry[0][1] = entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
        res.entry[1][1] = entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
        res.entry[2][1] = entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
        res.entry[0][2] = entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
        res.entry[1][2] = entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
        res.entry[2][2] = entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
        return res;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_1236100) == 0x24, "Matrix3_1236100 size");

// Actor movement state providing a rotation matrix.
struct ActorState_1236100
{
    void GetRotationMatrix(Matrix3_1236100& a_out);  // 0x11d66a0
};

// Context holding actor state and input offset/angle pointers.
struct Context_1236100
{
    ActorState_1236100*   state;        // 00
    std::uint8_t          unk08[0x10];  // 08
    const Point3_1236100* angles;       // 18
    const Point3_1236100* offset;       // 20
};
static_assert(offsetof(Context_1236100, angles) == 0x18, "Context_1236100::angles offset");
static_assert(offsetof(Context_1236100, offset) == 0x20, "Context_1236100::offset offset");

// Destination interface receiving transformed position and Euler angles.
struct Output_1236100
{
    void ApplyTransform(void* a_arg, const Point3_1236100& a_pos, const Point3_1236100& a_rot);  // 0x1218bc0
};

bool Function1236100(Context_1236100* a_self, void* a_arg, Output_1236100* a_out);  // compared: 0x1236100
