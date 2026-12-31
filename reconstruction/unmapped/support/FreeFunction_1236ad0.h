// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1236ad0, Vec3_1236ad0, MovementState_1236ad0, PathQuery_1236ad0, Context_1236ad0, Result_1236ad0, ComputeForward_120e310, g_zeroPoint_331c458: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1236ad0
{
    Vec3_1236ad0() : x(0.0f), y(0.0f), z(0.0f) {}

    Vec3_1236ad0& operator=(const Vec3_1236ad0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_1236ad0& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    Vec3_1236ad0& operator-=(const Vec3_1236ad0& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }

    float GetPolarAngle_120e4a0() const;  // callee at 0x120e4a0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1236ad0) == 0x0C, "Vec3_1236ad0 size");

class MovementState_1236ad0
{
public:
    virtual void  Slot00();                          // 00
    virtual void  Slot01();                          // 08
    virtual void  Slot02();                          // 10
    virtual void  Slot03();                          // 18
    virtual void  Slot04();                          // 20
    virtual float GetSpeed();                        // 28
    virtual float GetRotationSpeed();                // 30
    virtual void  GetAngle(Vec3_1236ad0& a_out);     // 38
};

class PathQuery_1236ad0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot10();  // 50
    virtual void Slot11();  // 58
    virtual void Slot12();  // 60
    virtual void Slot13();  // 68
    virtual bool GetPointOnPath(
        const Vec3_1236ad0& a_pos,
        float&              a_dist,
        Vec3_1236ad0&       a_point,
        Vec3_1236ad0&       a_tangent);  // 70

    bool GetPointOnPath(
        const Vec3_1236ad0& a_pos,
        Vec3_1236ad0&       a_point,
        Vec3_1236ad0&       a_tangent)
    {
        float dist = 0.0f;
        return GetPointOnPath(a_pos, dist, a_point, a_tangent);
    }
};

struct Context_1236ad0
{
    MovementState_1236ad0* state00;      // 00
    PathQuery_1236ad0*     pathQuery08;  // 08
    Vec3_1236ad0           pos10;        // 10
    Vec3_1236ad0           angle1C;      // 1C
    float                  unk28;        // 28
};
static_assert(offsetof(Context_1236ad0, pathQuery08) == 0x08, "Context_1236ad0::pathQuery08 offset");
static_assert(offsetof(Context_1236ad0, pos10) == 0x10, "Context_1236ad0::pos10 offset");
static_assert(offsetof(Context_1236ad0, angle1C) == 0x1C, "Context_1236ad0::angle1C offset");
static_assert(offsetof(Context_1236ad0, unk28) == 0x28, "Context_1236ad0::unk28 offset");

struct Result_1236ad0
{
    std::uint32_t flags00;         // 00
    Vec3_1236ad0  velocity04;      // 04
    Vec3_1236ad0  rotVelocity10;   // 10
    Vec3_1236ad0  linearAccel1C;   // 1C
    Vec3_1236ad0  angularDelta28;  // 28
    float         unk34;           // 34
    float         unk38;           // 38
    float         unk3C;           // 3C
    Vec3_1236ad0  vec40;           // 40
};
static_assert(offsetof(Result_1236ad0, velocity04) == 0x04, "Result_1236ad0::velocity04 offset");
static_assert(offsetof(Result_1236ad0, rotVelocity10) == 0x10, "Result_1236ad0::rotVelocity10 offset");
static_assert(offsetof(Result_1236ad0, linearAccel1C) == 0x1C, "Result_1236ad0::linearAccel1C offset");
static_assert(offsetof(Result_1236ad0, angularDelta28) == 0x28, "Result_1236ad0::angularDelta28 offset");
static_assert(offsetof(Result_1236ad0, unk34) == 0x34, "Result_1236ad0::unk34 offset");
static_assert(offsetof(Result_1236ad0, vec40) == 0x40, "Result_1236ad0::vec40 offset");

void ComputeForward_120e310(const Vec3_1236ad0* a_angle, Vec3_1236ad0* a_out);  // callee at 0x120e310

extern const Vec3_1236ad0 g_zeroPoint_331c458;  // data at 0x331c458

bool Function1236ad0(const Context_1236ad0* a_self, Result_1236ad0* a_out);  // compared: 0x1236ad0
