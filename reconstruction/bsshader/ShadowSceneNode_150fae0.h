// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3_150fae0::operator-, NiPoint3_150fae0::operator*, NiPoint3_150fae0::operator*=: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3_150fae0::Normalized, kSmallestLength, unit, length, scaled, a_other, a_scale, a_point: GUESS(low); the length limit is as in the merged gamebryo/nimain/NiPoint3_8fcd50.h
// BSTArrayIterator_150fae0, current: GUESS(low) STANDIN; shaped as in the merged ShadowSceneNode_1511980.h
// activeLights, activeShadowLights, sunLight, light, ambient, diffuse, worldDir: CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowSceneNode_150fae0::GetLuminanceAtPoint, NiColor_150fae0::GetMaxComponent, NiDirectionalLight_150fae0::GetWorldDirection, Max_150fae0, Min_150fae0, a_left, a_right, a_x, a_y, a_z, a_current: GUESS(low)
// a_target, a_lightCount, a_sunAmbient, a_sunDiffuse, a_source, a_ignoredLight: GUESS(low)
// unk*: GUESS(low)
// NiPoint3_150fae0, NiPoint3_150fae0::Dot, x, y, z, BSLight_150fae0, BSTArray_150fae0, NiColor_150fae0, NiDirectionalLight_150fae0, NiLight_150fae0, NiPointer_150fae0, ShadowSceneNode_150fae0, begin, blue, capacity, data, end, green, ptr, red, size, BSLight_150fae0::GetLuminance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

// The larger and the smaller of two numbers.
inline float Max_150fae0(float a_left, float a_right) { return a_left > a_right ? a_left : a_right; }
inline float Min_150fae0(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }

struct NiPoint3_150fae0
{
    NiPoint3_150fae0() {}
    NiPoint3_150fae0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3_150fae0(const NiPoint3_150fae0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3_150fae0& operator=(const NiPoint3_150fae0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3_150fae0 operator-(const NiPoint3_150fae0& a_other) const { return NiPoint3_150fae0(x - a_other.x, y - a_other.y, z - a_other.z); }
    NiPoint3_150fae0 operator*(float a_scale) const { return NiPoint3_150fae0(x * a_scale, y * a_scale, z * a_scale); }

    NiPoint3_150fae0& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    friend NiPoint3_150fae0 operator*(float a_scale, const NiPoint3_150fae0& a_point)
    {
        NiPoint3_150fae0 scaled(a_point);
        scaled *= a_scale;
        return scaled;
    }

    float Dot(const NiPoint3_150fae0& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    // The same direction with unit length; zero when the vector is too short to have one.
    NiPoint3_150fae0 Normalized() const
    {
        constexpr float kSmallestLength = 1e-6f;

        NiPoint3_150fae0 unit;
        const float      length = sqrtf(x * x + y * y + z * z);
        if (length > kSmallestLength) {
            unit = *this * (1.0f / length);
        } else {
            unit = NiPoint3_150fae0(0.0f, 0.0f, 0.0f);
        }
        return unit;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3_150fae0) == 0xC, "NiPoint3 size");

struct NiColor_150fae0
{
    // The strongest of the three channels.
    float GetMaxComponent() const { return Max_150fae0(Max_150fae0(blue, green), red); }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};
static_assert(sizeof(NiColor_150fae0) == 0xC, "NiColor size");

class NiLight_150fae0
{
public:
    std::uint8_t    unk000[0x110];  // 000
    NiColor_150fae0 ambient;        // 110
    NiColor_150fae0 diffuse;        // 11C
    std::uint8_t    unk128[0x18];   // 128
};
static_assert(offsetof(NiLight_150fae0, diffuse) == 0x11C, "diffuse offset");
static_assert(sizeof(NiLight_150fae0) == 0x140, "NiLight size");

class NiDirectionalLight_150fae0 : public NiLight_150fae0
{
public:
    const NiPoint3_150fae0& GetWorldDirection() const { return worldDir; }

    NiPoint3_150fae0 worldDir;  // 140
};
static_assert(offsetof(NiDirectionalLight_150fae0, worldDir) == 0x140, "worldDir offset");

// A counted pointer; this function only reads it.
template <class T>
class NiPointer_150fae0
{
public:
    operator T*() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 0
};

class BSLight_150fae0
{
public:
    // The light that reaches a target as seen from a source; none for the ignored light.
    float GetLuminance(const NiPoint3_150fae0& a_target, const NiPoint3_150fae0& a_source, const NiLight_150fae0* a_ignoredLight);  // callee at 0x1576db0

    std::uint8_t                       unk00[0x48];  // 00
    NiPointer_150fae0<NiLight_150fae0> light;        // 48
};
static_assert(offsetof(BSLight_150fae0, light) == 0x48, "light offset");

template <class T>
class BSTArrayIterator_150fae0
{
public:
    BSTArrayIterator_150fae0(T* a_current) : current(a_current) {}

    T& operator*() const { return *current; }
    BSTArrayIterator_150fae0& operator++()
    {
        ++current;
        return *this;
    }
    bool operator!=(const BSTArrayIterator_150fae0& a_other) const { return current != a_other.current; }

    T* current;  // 0
};

template <class T>
class BSTArray_150fae0
{
public:
    // The first element, or null when the array is empty.
    BSTArrayIterator_150fae0<T> begin()
    {
        if (!size) {
            return BSTArrayIterator_150fae0<T>(nullptr);
        }
        return BSTArrayIterator_150fae0<T>(data);
    }

    // The place after the last element, or null when the array is empty.
    BSTArrayIterator_150fae0<T> end()
    {
        if (!size) {
            return BSTArrayIterator_150fae0<T>(nullptr);
        }
        return BSTArrayIterator_150fae0<T>(data + size);
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray_150fae0<void*>) == 0x18, "BSTArray size");

class ShadowSceneNode_150fae0
{
public:
    float GetLuminanceAtPoint(const NiPoint3_150fae0& a_target, std::int32_t& a_lightCount, float& a_sunAmbient, float& a_sunDiffuse, const NiPoint3_150fae0& a_source, const NiLight_150fae0* a_ignoredLight);

    std::uint8_t                                         unk000[0x130];       // 000
    BSTArray_150fae0<NiPointer_150fae0<BSLight_150fae0>> activeLights;        // 130
    BSTArray_150fae0<NiPointer_150fae0<BSLight_150fae0>> activeShadowLights;  // 148
    std::uint8_t                                         unk160[0xA0];        // 160
    BSLight_150fae0*                                     sunLight;            // 200
};
static_assert(offsetof(ShadowSceneNode_150fae0, activeShadowLights) == 0x148, "activeShadowLights offset");
static_assert(offsetof(ShadowSceneNode_150fae0, sunLight) == 0x200, "sunLight offset");
