// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original; the blend body follows the F4 sibling
// SPDX-License-Identifier: CC0-1.0
// 0xf735f0 NiBlendColorInterpolator::IsColorAValueSupported
// 0xf736e0 NiBlendColorInterpolator::BlendValues
// IsColorAValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiBlendColorInterpolator, BlendValues, gInvalidTime, gDefaultValue, arraySize, items: GUESS(low)
// NiColorA, BlendSource, NiObjectNET, InterpArrayItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:554
// Adapted bodies: NiBlendColorInterpolator::BlendValues, from the cited F4 sibling
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;
class BlendSource;

struct NiColorA
{
    NiColorA(float a_red = 0.0f, float a_green = 0.0f, float a_blue = 0.0f, float a_alpha = 0.0f) :
        r(a_red), g(a_green), b(a_blue), a(a_alpha)
    {}

    NiColorA& operator*=(float a_scale)
    {
        r *= a_scale;
        g *= a_scale;
        b *= a_scale;
        a *= a_scale;
        return *this;
    }

    NiColorA operator*(float a_scale) const
    {
        NiColorA result(*this);
        result *= a_scale;
        return result;
    }

    NiColorA& operator/=(float a_scale)
    {
        r /= a_scale;
        g /= a_scale;
        b /= a_scale;
        a /= a_scale;
        return *this;
    }

    NiColorA& operator+=(const NiColorA& a_rhs)
    {
        r += a_rhs.r;
        g += a_rhs.g;
        b += a_rhs.b;
        a += a_rhs.a;
        return *this;
    }

    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

struct InterpArrayItem
{
    BlendSource* interpolator;      // 00
    float        weight;            // 08
    float        normalizedWeight;  // 0C
    std::int32_t priority;          // 10
    float        easeSpinner;       // 14
    float        updateTime;        // 18
    std::uint8_t unk1C[4];          // 1C
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

class BlendSource
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual bool UpdateColor(float a_time, NiObjectNET* a_target, NiColorA& a_value);  // 26
};

extern const float gInvalidTime;
extern const NiColorA gDefaultValue;

class NiBlendColorInterpolator
{
public:
    virtual std::uint8_t IsColorAValueSupported() const;

    bool BlendValues(float a_time, NiObjectNET* a_target, NiColorA& a_value);  // compared: 0xf736e0

    bool GetUpdateTimeForItem(std::uint8_t a_index, float& a_time) const
    {
        const InterpArrayItem& item = items[a_index];
        if (!item.interpolator || item.normalizedWeight == 0.0f) {
            return false;
        }
        if (flags & 1) {
            a_time = item.updateTime;
        }
        return a_time != gInvalidTime;
    }

    std::uint8_t unk08[0x10];       // 08
    std::uint8_t flags;             // 18
    std::uint8_t arraySize;         // 19
    std::uint8_t interpCount;       // 1A
    std::uint8_t singleIndex;       // 1B
    std::uint8_t unk1C[4];          // 1C
    InterpArrayItem* items;         // 20
    BlendSource* singleInterpolator;  // 28
    std::uint8_t unk30[4];          // 30
    float singleTime;               // 34
    std::uint8_t unk38[0x10];       // 38
    NiColorA value;                 // 48
    bool valid;                     // 58
    std::uint8_t unk59[7];          // 59
};
static_assert(sizeof(NiBlendColorInterpolator) == 0x60, "NiBlendColorInterpolator size");
