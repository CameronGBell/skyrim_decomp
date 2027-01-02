// Source exposure: mixed (local binary analysis and public names).
// Code origin: original; the update body follows the FNV sibling and the pinned listing
// SPDX-License-Identifier: CC0-1.0
// 0xf63840 NiTransformInterpolator::Update
// NiTransformInterpolator, Update, transformValue, transformData, lastTranslateIndex, lastRotateIndex, lastScaleIndex: GUESS(low)
// NiQuatTransform, NiTransformData, InterpolatePosKeyf6fdb0, InterpolateRotKeyf6f860, InterpolateFloatKeyf6ecb0: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nitransforminterpolator.cpp:125
// Adapted bodies: NiTransformInterpolator::Update, from the cited FNV sibling
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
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
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

struct NiQuatTransform
{
    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiTransformData
{
public:
    std::uint8_t unk00[0x10];      // 00
    std::uint16_t rotationCount;   // 10
    std::uint16_t translationCount;  // 12
    std::uint16_t scaleCount;      // 14
    std::uint32_t rotationType;    // 18
    std::uint32_t translationType; // 1C
    std::uint32_t scaleType;       // 20
    std::uint8_t rotationStride;   // 24
    std::uint8_t translationStride;  // 25
    std::uint8_t scaleStride;      // 26
    std::uint8_t unk27;            // 27
    const void* rotationKeys;      // 28
    const void* translationKeys;   // 30
    const void* scaleKeys;         // 38
};

NiPoint3 InterpolatePosKeyf6fdb0(float a_time, const void* a_keys, std::uint32_t a_keyType,
    std::uint32_t a_numKeys, std::uint32_t* a_lastIndex, std::uint8_t a_keySize);  // callee at 0xf6fdb0
NiQuaternion InterpolateRotKeyf6f860(float a_time, const void* a_keys, std::uint32_t a_keyType,
    std::uint32_t a_numKeys, std::uint32_t* a_lastIndex, std::uint8_t a_keySize);  // callee at 0xf6f860
float InterpolateFloatKeyf6ecb0(float a_time, const void* a_keys, std::uint32_t a_keyType,
    std::uint32_t a_numKeys, std::uint32_t* a_lastIndex, std::uint8_t a_keySize);  // callee at 0xf6ecb0

class NiTransformInterpolator
{
public:
    virtual bool Update(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value);  // compared: 0xf63840

    std::uint8_t unk00[0x8];           // 08
    float lastTime;                    // 10
    std::uint32_t unk14;               // 14
    NiQuatTransform transformValue;    // 18
    NiTransformData* transformData;    // 38
    std::uint16_t lastTranslateIndex;  // 40
    std::uint16_t lastRotateIndex;     // 42
    std::uint16_t lastScaleIndex;      // 44
    bool unk46;                        // 46
};
static_assert(offsetof(NiTransformInterpolator, transformValue) == 0x18, "transformValue offset");
static_assert(offsetof(NiTransformInterpolator, transformData) == 0x38, "transformData offset");
static_assert(offsetof(NiTransformInterpolator, unk46) == 0x46, "unk46 offset");
