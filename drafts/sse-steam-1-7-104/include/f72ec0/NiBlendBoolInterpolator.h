// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original; the blend body follows the F4 sibling
// SPDX-License-Identifier: CC0-1.0
// 0xf72de0 NiBlendBoolInterpolator::IsBoolValueSupported
// 0xf72ec0 NiBlendBoolInterpolator::BlendValues
// IsBoolValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiBlendBoolInterpolator, BlendValues, gInvalidTime, gDefaultValue, arraySize, items: GUESS(low)
// BlendSource, NiObjectNET, InterpArrayItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:185
// Adapted bodies: NiBlendBoolInterpolator::BlendValues, from the cited F4 sibling
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;
class BlendSource;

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
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual bool UpdateBool(float a_time, NiObjectNET* a_target, bool& a_value);  // 2A
};

extern const float gInvalidTime;
extern const bool gDefaultValue;

class NiBlendBoolInterpolator
{
public:
    virtual std::uint8_t IsBoolValueSupported() const;

    bool BlendValues(float a_time, NiObjectNET* a_target, bool& a_value);  // compared: 0xf72ec0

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
    bool value;                     // 48
    std::uint8_t unk49[7];          // 49
};
static_assert(sizeof(NiBlendBoolInterpolator) == 0x50, "NiBlendBoolInterpolator size");
