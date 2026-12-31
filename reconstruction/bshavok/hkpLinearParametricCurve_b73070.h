// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation through the merged header that names the members; through bshavok/hkpPointToPathConstraintData_b73660.h and bshavok/hkpConstraintData_b4f760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpLinearParametricCurve: EXE_RTTI STANDIN; only what this function needs is declared
// m_smoothingFactor, m_closedLoop, m_dirNotParallelToTangentAlongWholePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkpLinearParametricCurve_b73210.h
// a_t, a_normalOut, tangent, g_identityTransform: GUESS(low)
// PathCurve_b73750, Tangent, Normal: from bshavok/hkpPointToPathConstraintData_b73660.h, labelled there; it stands for hkpParametricCurve
// VectorDirection, DotValue3, Cross, Normalize3, SetPerpendicular: from bshavok/VectorDirection.h, labelled there
// hkTransform, rotation, col1: from bshavok/hkpConstraintData_b4f760.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"
#include "bshavok/hkpPointToPathConstraintData_b73660.h"

extern const hkTransform g_identityTransform;  // rva: 0x325a850

// A path made of straight pieces between points.
class hkpLinearParametricCurve : public PathCurve_b73750
{
public:
    void Normal(float a_t, hkVector4& a_normalOut) const override;  // 09

    float     m_smoothingFactor;                        // 10
    hkBool    m_closedLoop;                             // 14
    hkVector4 m_dirNotParallelToTangentAlongWholePath;  // 20
};
static_assert(offsetof(hkpLinearParametricCurve, m_dirNotParallelToTangentAlongWholePath) == 0x20, "hkpLinearParametricCurve direction offset");
