// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 3 and Fallout 4 sibling decompilations; through the included headers, the sources named there).
// Code origin: adapted from the sibling reconstruction of this function.
// SPDX-License-Identifier: CC0-1.0
// hkpLinearParametricCurve: EXE_RTTI STANDIN; only what the functions that use this header need is declared, on hkpCdBody_b3fce0.h's vector, which hkpLinearParametricCurve_b73210.h cannot stand next to
// GetTangent, FindNearestPoint: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// m_smoothingFactor, m_closedLoop, m_dirNotParallelToTangentAlongWholePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkpLinearParametricCurve_b73210.h
// SetSub, SetInterpolate, a_out, a_left, a_right, a_from, a_to, a_part, smooth, inverseSmooth, first, second, distance, previous, next, part, rest: GUESS(low); the two helpers follow the bodies of the Fallout 3 sibling
// points, a_t, a_tangentOut, Unk01, Unk02, Unk03, a_nearPoint, a_pointOut, g_one183dd50: GUESS(low)
// Normalize3, FloatToInt: from the included headers, labelled there
// Bases left out: hkpLinearParametricCurve (hkpParametricCurve)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_3fa250.h"
#include "bshavok/FreeFunction_aabd30.h"

extern const __m128 g_one183dd50;  // data at 0x183dd50

// A path made of straight pieces between points.
class hkpLinearParametricCurve : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual float FindNearestPoint(float a_t, const hkVector4& a_nearPoint, hkVector4& a_pointOut) const;  // 04
    virtual void GetTangent(float a_t, hkVector4& a_tangentOut) const;  // 05

    float              m_smoothingFactor;                        // 10
    hkBool             m_closedLoop;                             // 14
    hkVector4          m_dirNotParallelToTangentAlongWholePath;  // 20
    hkArray<hkVector4> points;                                   // 30
};
static_assert(offsetof(hkpLinearParametricCurve, points) == 0x30, "hkpLinearParametricCurve::points offset");
