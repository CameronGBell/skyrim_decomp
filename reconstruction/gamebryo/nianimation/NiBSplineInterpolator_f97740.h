// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names; the Fallout: New Vegas sibling; the pinned image listing).
// Code origin: original declarations; class layout follows the pinned field accesses, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineInterpolator: EXE_RTTI STANDIN
// NiBSplineInterpolator::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// m_fStartTime, m_fEndTime, m_spData, m_spBasisData, NiBSplineInterpolator::IsEqual: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_object: GUESS(low)
#pragma once

#include "NiBlendInterpolator_f5c190.h"

// Partial view: the part every spline interpolator shares, the time range and the data it blends.
class NiBSplineInterpolator : public NiInterpolator
{
public:
    bool IsEqual(NiObject* a_object) override;

    float     m_fStartTime;  // 18
    float     m_fEndTime;    // 1C
    NiObject* m_spData;      // 20, the NiBSplineData
    NiObject* m_spBasisData; // 28, the NiBSplineBasisData
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator size");
