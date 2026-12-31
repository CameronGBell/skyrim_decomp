// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function105d680, IsKindOf_105d680, Vec3_105d680, Vec4_105d680, Rtti_105d680, Object_105d680, Body_105d680, RigidBody_105d680, Holder_105d680, g_rigidBodyRtti_105d680, g_zeroVec_105d680, g_worldScaleInv_105d680, g_zeroPoint_105d680: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_105d680
{
    Vec3_105d680() : x(0.0f), y(0.0f), z(0.0f) {}
    Vec3_105d680(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3_105d680(const Vec3_105d680& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Vec3_105d680& operator=(const Vec3_105d680& a_rhs)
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
static_assert(sizeof(Vec3_105d680) == 0x0C, "Vec3_105d680 size");

struct Vec4_105d680
{
    __m128 quad;  // 00
};
static_assert(sizeof(Vec4_105d680) == 0x10, "Vec4_105d680 size");

struct Rtti_105d680
{
    const char*         name00;  // 00
    const Rtti_105d680* base08;  // 08
};
static_assert(offsetof(Rtti_105d680, base08) == 0x08, "Rtti_105d680::base08 offset");

bool IsKindOf_105d680(const Rtti_105d680* a_rtti, const Rtti_105d680* a_target);

inline bool IsKindOf_105d680(const Rtti_105d680* a_rtti, const Rtti_105d680* a_target)
{
    for (const Rtti_105d680* cur = a_rtti; cur; cur = cur->base08) {
        if (cur == a_target) {
            return true;
        }
    }
    return false;
}

class Object_105d680
{
public:
    virtual ~Object_105d680();                    // 00
    virtual void                Slot01();         // 01
    virtual const Rtti_105d680* GetRTTI() const;  // 02
};

struct Body_105d680
{
    std::uint8_t unk000[0x230];  // 000
    Vec4_105d680 velocity230;    // 230
};
static_assert(offsetof(Body_105d680, velocity230) == 0x230, "Body_105d680::velocity230 offset");

class RigidBody_105d680 : public Object_105d680
{
public:
    std::uint64_t unk08;   // 08
    Body_105d680* body10;  // 10
};
static_assert(offsetof(RigidBody_105d680, body10) == 0x10, "RigidBody_105d680::body10 offset");

struct Holder_105d680
{
    Vec3_105d680 Function105d680();  // compared: 0x105d680

    std::uint8_t    unk00[0x20];  // 00
    Object_105d680* collision20;  // 20
};
static_assert(offsetof(Holder_105d680, collision20) == 0x20, "Holder_105d680::collision20 offset");

extern const Rtti_105d680 g_rigidBodyRtti_105d680;  // data at 0x3337678
extern const Vec4_105d680 g_zeroVec_105d680;        // data at 0x19ba670
extern const float        g_worldScaleInv_105d680;  // data at 0x17f423c
extern const Vec3_105d680 g_zeroPoint_105d680;      // data at 0x331c458
