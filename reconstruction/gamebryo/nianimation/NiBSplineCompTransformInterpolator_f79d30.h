// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternion, NiQuatTransform, x, y, z, w, translate, rotate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiObject, NiBSplineTransformInterpolator, NiBSplineCompTransformInterpolator: STANDIN EXE_RTTI
// NiObject::~NiObject, NiBSplineTransformInterpolator::NiBSplineTransformInterpolator, NiBSplineTransformInterpolator::unk08, NiBSplineCompTransformInterpolator::NiBSplineCompTransformInterpolator, NiBSplineCompTransformInterpolator::compressionParameters, kUnsetParameter: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include "../nimain/NiPoint3_2dfa60.h"

constexpr float kUnsetParameter = FLT_MAX;

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

struct NiQuatTransform
{
    NiPoint3 translate;
    NiQuaternion rotate;
    float scale;
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiObject
{
public:
    virtual ~NiObject();
};

class NiBSplineTransformInterpolator : public NiObject
{
public:
    NiBSplineTransformInterpolator(NiQuatTransform a_transform);

    std::uint8_t unk08[0x58];
};
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "NiBSplineTransformInterpolator size");

class NiBSplineCompTransformInterpolator : public NiBSplineTransformInterpolator
{
public:
    NiBSplineCompTransformInterpolator(const NiQuatTransform& a_transform);

    float compressionParameters[6];
};
static_assert(sizeof(NiBSplineCompTransformInterpolator) == 0x78, "NiBSplineCompTransformInterpolator size");
