// Source exposure: mixed (the 2013 symbol map; run-time type information of the image; the pinned image listing; through hkHingeConstraintCinfo_109fe20.h, the sources that header names).
// Code origin: written as a twin of 0x109fe20 (bshavok/hkHingeConstraintCinfo_109fe20); only the constraint classes differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ApplyScale, from its twin 0x109fe20 (bshavok/hkHingeConstraintCinfo_109fe20)
// ApplyScale: SYMBOLS(tesv-2013-map)
// hkRagdollConstraintCinfo_10b9670, hkpRagdollConstraintData_10b9670: EXE_RTTI STANDIN; partial views, only what the function reads
// unk18, pivotFrameA, pivotFrameB, unkB0, a_scale, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHingeConstraintCinfo_109fe20.h"

// The merged hkpRagdollConstraintData headers keep the range of the two pivot frames as unknown data.
class hkpRagdollConstraintData_10b9670 : public hkpConstraintData
{
public:
    std::uint64_t      unk18[3];     // 18
    PivotFrame_109fe20 pivotFrameA;  // 30
    PivotFrame_109fe20 pivotFrameB;  // 70
    std::uint64_t      unkB0[26];    // B0
};
static_assert(offsetof(hkpRagdollConstraintData_10b9670, pivotFrameB) == 0x70, "pivotFrameB offset");
static_assert(sizeof(hkpRagdollConstraintData_10b9670) == 0x180, "the size that the creating function allocates");

// The merged hkRagdollConstraintCinfo headers have no ApplyScale, and their base classes differ from the ones included here.
struct hkRagdollConstraintCinfo_10b9670 : public hkConstraintCinfo
{
    // Scales the pivot points of a ragdoll constraint in both bodies.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // compared: 0x10b9670
};
