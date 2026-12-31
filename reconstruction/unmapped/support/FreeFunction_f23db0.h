// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf23db0, Vec3_f23db0, Mat3_f23db0, Handler_f23db0, Node_f23db0, Collision_f23db0, g_flag331dcb8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_f23db0
{
    Vec3_f23db0() {}
    Vec3_f23db0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Vec3_f23db0& operator=(const Vec3_f23db0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    Vec3_f23db0& operator+=(const Vec3_f23db0& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_f23db0) == 0x0C, "Vec3_f23db0 size");

struct Mat3_f23db0
{
    float entry[3][3];  // 00

    Vec3_f23db0 operator*(const Vec3_f23db0& a_v) const
    {
        return Vec3_f23db0(
            entry[0][0] * a_v.x + entry[0][1] * a_v.y + entry[0][2] * a_v.z,
            entry[1][0] * a_v.x + entry[1][1] * a_v.y + entry[1][2] * a_v.z,
            entry[2][0] * a_v.x + entry[2][1] * a_v.y + entry[2][2] * a_v.z);
    }
};
static_assert(sizeof(Mat3_f23db0) == 0x24, "Mat3_f23db0 size");

struct Handler_f23db0
{
    virtual ~Handler_f23db0();                                               // 00
    virtual void VFunc01();                                                  // 08
    virtual void VFunc02();                                                  // 10
    virtual void VFunc03();                                                  // 18
    virtual void VFunc04();                                                  // 20
    virtual void ApplyTransform(void* a_target, Mat3_f23db0* a_worldRot7C);  // 28
};

struct Collision_f23db0;

struct Node_f23db0
{
    std::uint64_t     unk00[6];     // 00
    Node_f23db0*      parent30;     // 30
    std::uint64_t     unk38;        // 38
    Collision_f23db0* collision40;  // 40
    std::uint64_t     unk48[6];     // 48
    std::uint32_t     unk78;        // 78
    Mat3_f23db0       worldRot7C;   // 7C
};
static_assert(offsetof(Node_f23db0, parent30) == 0x30, "Node_f23db0::parent30 offset");
static_assert(offsetof(Node_f23db0, collision40) == 0x40, "Node_f23db0::collision40 offset");
static_assert(offsetof(Node_f23db0, worldRot7C) == 0x7C, "Node_f23db0::worldRot7C offset");

struct Collision_f23db0
{
    Node_f23db0* FindParentOwner(Node_f23db0* a_parent);  // callee: 0xf24380

    Collision_f23db0* GetParentCollision()
    {
        if (!node10) {
            return nullptr;
        }
        Node_f23db0* const parent = node10->parent30;
        if (!parent) {
            return nullptr;
        }
        Node_f23db0* owner;
        if (parent->collision40) {
            owner = parent;
        } else {
            owner = FindParentOwner(parent);
        }
        Collision_f23db0* result = nullptr;
        if (owner) {
            result = owner->collision40;
        }
        return result;
    }

    std::uint64_t   unk00[2];     // 00
    Node_f23db0*    node10;       // 10
    Vec3_f23db0     localVel18;   // 18
    Vec3_f23db0     worldVel24;   // 24
    std::uint64_t   unk30;        // 30
    void*           target38;     // 38
    Handler_f23db0* handler40;    // 40
    std::uint64_t   unk48[5];     // 48
    bool            flag70;       // 70
    bool            flag71;       // 71
};
static_assert(offsetof(Collision_f23db0, node10) == 0x10, "Collision_f23db0::node10 offset");
static_assert(offsetof(Collision_f23db0, localVel18) == 0x18, "Collision_f23db0::localVel18 offset");
static_assert(offsetof(Collision_f23db0, worldVel24) == 0x24, "Collision_f23db0::worldVel24 offset");
static_assert(offsetof(Collision_f23db0, target38) == 0x38, "Collision_f23db0::target38 offset");
static_assert(offsetof(Collision_f23db0, handler40) == 0x40, "Collision_f23db0::handler40 offset");
static_assert(offsetof(Collision_f23db0, flag70) == 0x70, "Collision_f23db0::flag70 offset");
static_assert(offsetof(Collision_f23db0, flag71) == 0x71, "Collision_f23db0::flag71 offset");

extern bool g_flag331dcb8;  // data at 0x331dcb8

void Functionf23db0(Collision_f23db0* a_self);  // compared: 0xf23db0
