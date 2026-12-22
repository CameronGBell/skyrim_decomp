// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiBlendAccumTransformInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendAccumTransformInterpolator::UpdateTransform, BlendAccumTarget, BlendAccumTransform, BlendAccumInterpItem, lastTime, flags, arraySize, interpCount, interpArray, g_blendInvalidTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BlendAccumTarget;
struct BlendAccumTransform;

struct BlendAccumInterpItem
{
    void*        interpolator;      // 00
    std::uint8_t unk08[0x04];       // 08
    float        normalizedWeight;  // 0C
    std::uint8_t unk10[0x08];       // 10
    float        updateTime;        // 18
    std::uint8_t unk1C[0x04];       // 1C
};
static_assert(offsetof(BlendAccumInterpItem, interpolator) == 0x00, "interpolator offset");
static_assert(offsetof(BlendAccumInterpItem, normalizedWeight) == 0x0C, "normalizedWeight offset");
static_assert(offsetof(BlendAccumInterpItem, updateTime) == 0x18, "updateTime offset");
static_assert(sizeof(BlendAccumInterpItem) == 0x20, "BlendAccumInterpItem size");

extern const float g_blendInvalidTime;  // 0x1a52964

class NiBlendAccumTransformInterpolator
{
public:
    virtual ~NiBlendAccumTransformInterpolator();

    bool UpdateTransform(float a_time, BlendAccumTarget* a_target, BlendAccumTransform& a_value);  // compared: 0xf6b080

    bool UpdateSingle(float a_time, BlendAccumTarget* a_target, BlendAccumTransform& a_value);  // 0xf6b530
    void ComputeNormalizedWeights();                                                            // 0xf5c720
    void UpdateItem(std::uint8_t a_index, float a_time, BlendAccumTarget* a_target);            // 0xf6c410
    bool BlendValues(float a_time, BlendAccumTarget* a_target, BlendAccumTransform& a_value);   // 0xf6b930

    std::uint8_t          unk08[0x08];   // 08
    float                 lastTime;      // 10
    std::uint8_t          unk14[0x04];   // 14
    std::uint8_t          flags;         // 18
    std::uint8_t          arraySize;     // 19
    std::uint8_t          interpCount;   // 1A
    std::uint8_t          unk1B[0x05];   // 1B
    BlendAccumInterpItem* interpArray;   // 20
};
static_assert(offsetof(NiBlendAccumTransformInterpolator, lastTime) == 0x10, "lastTime offset");
static_assert(offsetof(NiBlendAccumTransformInterpolator, flags) == 0x18, "flags offset");
static_assert(offsetof(NiBlendAccumTransformInterpolator, arraySize) == 0x19, "arraySize offset");
static_assert(offsetof(NiBlendAccumTransformInterpolator, interpCount) == 0x1A, "interpCount offset");
static_assert(offsetof(NiBlendAccumTransformInterpolator, interpArray) == 0x20, "interpArray offset");
