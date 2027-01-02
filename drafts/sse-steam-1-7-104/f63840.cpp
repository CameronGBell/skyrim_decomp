// Near miss: 58.88% | register-schedule
// Source exposure: mixed (local binary analysis and public names).
// Code origin: original; the update body follows the FNV sibling and the pinned listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: NiTransformInterpolator::Update, from the cited FNV sibling
// 0xf63840 NiTransformInterpolator::Update
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nitransforminterpolator.cpp:125
#include "include/f63840/NiTransformInterpolator.h"
#include <cfloat>

// Interpolates the translation, rotation and scale at the time.
bool NiTransformInterpolator::Update(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value)
{
    if (unk46) {
        lastTime = a_time;
        a_value = transformValue;
        return true;
    }
    if (lastTime == a_time) {
        a_value = transformValue;
        if (transformValue.scale == -FLT_MAX && transformValue.rotate.x == -FLT_MAX &&
            transformValue.translate.x == -FLT_MAX) {
            return false;
        }
        return true;
    }

    std::uint32_t count;
    std::uint32_t keyType;
    std::uint8_t keySize;
    const void* keys;
    if (transformData == nullptr) {
        count = 0;
        keyType = 0;
        keySize = 0;
        keys = nullptr;
    } else {
        count = transformData->translationCount;
        keyType = transformData->translationType;
        keySize = transformData->translationStride;
        keys = transformData->translationKeys;
    }
    if (count != 0) {
        std::uint32_t last = lastTranslateIndex;
        transformValue.translate = InterpolatePosKeyf6fdb0(a_time, keys, keyType, count, &last, keySize);
        lastTranslateIndex = static_cast<std::uint16_t>(last);
    }

    if (transformData == nullptr) {
        count = 0;
        keyType = 0;
        keySize = 0;
        keys = nullptr;
    } else {
        count = transformData->rotationCount;
        keyType = transformData->rotationType;
        keySize = transformData->rotationStride;
        keys = transformData->rotationKeys;
    }
    if (count != 0) {
        std::uint32_t last = lastRotateIndex;
        transformValue.rotate = InterpolateRotKeyf6f860(a_time, keys, keyType, count, &last, keySize);
        lastRotateIndex = static_cast<std::uint16_t>(last);
    }

    if (transformData != nullptr && transformData->scaleCount != 0) {
        std::uint32_t last = lastScaleIndex;
        transformValue.scale = InterpolateFloatKeyf6ecb0(a_time, transformData->scaleKeys, transformData->scaleType,
            transformData->scaleCount, &last, transformData->scaleStride);
        lastScaleIndex = static_cast<std::uint16_t>(last);
    }

    a_value = transformValue;
    if (transformValue.scale == -FLT_MAX && transformValue.rotate.x == -FLT_MAX &&
        transformValue.translate.x == -FLT_MAX) {
        return false;
    }
    lastTime = a_time;
    return true;
}
