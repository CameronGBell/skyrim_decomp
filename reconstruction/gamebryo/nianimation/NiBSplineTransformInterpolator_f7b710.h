// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// NiBSplineData, NiBSplineBasisData, NiQuaternion, NiQuatTransform, NiBSplineInterpolator, NiBSplineTransformInterpolator, NiBSplineTransformInterpolator::NiBSplineTransformInterpolator, kInvalidPoint3, kInvalidQuaternion, kInvalidFloat, m_kTranslate, m_kRotate, m_fScale, m_kTransformValue, m_kTransCPHandle, m_kRotCPHandle, m_kScaleCPHandle, pad08: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiPoint3_2dfa60.h"

class NiBSplineData;
class NiBSplineBasisData;

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

extern NiPoint3 kInvalidPoint3;
extern NiQuaternion kInvalidQuaternion;
extern const float kInvalidFloat;

class NiQuatTransform
{
public:
    NiQuatTransform()
        : m_kTranslate(kInvalidPoint3)
        , m_kRotate(kInvalidQuaternion)
        , m_fScale(kInvalidFloat)
    {
    }

private:
    NiPoint3 m_kTranslate;
    NiQuaternion m_kRotate;
    float m_fScale;
};

class NiBSplineInterpolator
{
public:
    NiBSplineInterpolator(NiBSplineData* data, NiBSplineBasisData* basisData);
    virtual ~NiBSplineInterpolator();

private:
    std::uint8_t pad08[0x28];
};

class NiBSplineTransformInterpolator : public NiBSplineInterpolator
{
public:
    NiBSplineTransformInterpolator(NiBSplineData* data,
                                   std::uint32_t transCPHandle,
                                   std::uint32_t rotCPHandle,
                                   std::uint32_t scaleCPHandle,
                                   NiBSplineBasisData* basisData);

private:
    NiQuatTransform m_kTransformValue;
    std::uint32_t m_kTransCPHandle;
    std::uint32_t m_kRotCPHandle;
    std::uint32_t m_kScaleCPHandle;
};
