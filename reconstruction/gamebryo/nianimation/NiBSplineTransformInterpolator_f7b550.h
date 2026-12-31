// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned transform spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineTransformInterpolator: EXE_RTTI
// IsEqual: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiQuaternion, NiQuatTransform, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// value, translation, rotation, scale, translationHandle, rotationHandle, scaleHandle: GUESS(low); storage names invented for the measured member offsets
#pragma once

#include "NiBSplineInterpolator_f77f50.h"
#include "../nimain/NiPoint3_2dfa60.h"

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

struct NiQuatTransform
{
    NiPoint3 translation;
    NiQuaternion rotation;
    float scale;
};
static_assert(sizeof(NiQuatTransform) == 0x20, "quaternion transform size");

class NiBSplineTransformInterpolator : public NiBSplineInterpolator
{
public:
    bool IsEqual(NiObject* object) override;

private:
    NiQuatTransform value;
    std::uint32_t translationHandle;
    std::uint32_t rotationHandle;
    std::uint32_t scaleHandle;
};
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "transform spline size");