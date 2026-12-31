// Source exposure: mixed (pinned image listing; CrashLogger PDB names and community declarations through the merged headers named below).
// Code origin: reconstruction from the pinned image listing, adapted from the merged NiBSplineCompTransformInterpolator::Update1 in unmapped/support/NiBSplineCompTransformInterpolator_f79dc0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineTransformInterpolator: EXE_RTTI
// NiBSplineTransformInterpolator::Update: GUESS(low); after the merged NiBSplinePoint3Interpolator::Update
// NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuatTransform::translate, NiQuatTransform::rotate, NiQuatTransform::scale, NiQuatTransform::IsValid, NiQuatTransform::kInvalid, kInvalidHandle, unk00, lastTime, unk14, startTime, endTime, splineData, splineBasis, value, translationHandle, rotationHandle, scaleHandle, unk5C, a_time, a_target, a_result: GUESS(low)
// NiPoint3, NiObjectNET, NiBSplineData, NiBSplineBasisData: from NiBSplinePoint3Interpolator_f7ae70.h, labelled there
// NiQuaternion: from gamebryo/nimain/NiQuaternion_f96930.h, labelled there
// NiBSplineCompTransformInterpolatorSlope, NiBSplineCompTransformInterpolatorIntercept: from unmapped/support/NiBSplineCompTransformInterpolator_f79dc0.h, labelled there
#pragma once

#include "NiBSplinePoint3Interpolator_f7ae70.h"
#include "../nimain/NiQuaternion_f96930.h"
#include "../../unmapped/support/NiBSplineCompTransformInterpolator_f79dc0.h"

struct NiQuatTransform
{
    static constexpr float kInvalid = -3.402823466e38f;

    // Tells whether at least one of the three channels holds a value.
    bool IsValid() const
    {
        return scale != kInvalid || rotate.x != kInvalid || translate.x != kInvalid;
    }

    NiPoint3 translate;   // 00
    NiQuaternion rotate;  // 0C
    float scale;          // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiBSplineTransformInterpolator
{
public:
    // Handle value meaning a channel has no control points.
    static constexpr std::uint32_t kInvalidHandle = 0xFFFF;

    bool Update(float a_time, NiObjectNET* a_target, NiQuatTransform& a_result);  // compared: 0xf7b820

    std::uint8_t unk00[0x10];          // 00
    float lastTime;                    // 10
    std::uint32_t unk14;               // 14
    float startTime;                   // 18
    float endTime;                     // 1C
    NiBSplineData* splineData;         // 20
    NiBSplineBasisData* splineBasis;   // 28
    NiQuatTransform value;             // 30
    std::uint32_t translationHandle;   // 50
    std::uint32_t rotationHandle;      // 54
    std::uint32_t scaleHandle;         // 58
    std::uint32_t unk5C;               // 5C
};
static_assert(offsetof(NiBSplineTransformInterpolator, lastTime) == 0x10, "lastTime sits at 0x10");
static_assert(offsetof(NiBSplineTransformInterpolator, value) == 0x30, "value sits at 0x30");
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "NiBSplineTransformInterpolator size");
