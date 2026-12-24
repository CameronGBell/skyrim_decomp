// Source exposure: mixed (the 2013 symbol map; run-time type information of the image; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ApplyScale: SYMBOLS(tesv-2013-map)
// hkHingeConstraintCinfo_109fe20, hkpHingeConstraintData_109fe20: EXE_RTTI STANDIN; partial views, only what the function reads
// hkVector4_109fe20, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Mul, PivotFrame_109fe20, axes, origin, pivotFrameA, pivotFrameB, unk18, unkB0, a_scale, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "hkHingeConstraintCinfo_109fce0.h"

// The merged hkVector4.h holds a float array. The community hkVector4 holds a SIMD value, which this one keeps.
struct hkVector4_109fe20
{
    // Scales all four floats.
    void Mul(float a_scale)
    {
        // Havok's vectors are SIMD values, so the product is one four-float multiply.
        quad = _mm_mul_ps(quad, _mm_set1_ps(a_scale));
    }

    __m128 quad;  // 00
};

// A local frame of one constrained body: three axis rows and the pivot point. The merged PivotFrame holds plain
// float arrays, which cannot be multiplied as vectors.
struct PivotFrame_109fe20
{
    hkVector4_109fe20 axes[3];  // 00
    hkVector4_109fe20 origin;   // 30
};
static_assert(sizeof(PivotFrame_109fe20) == 0x40, "four rows of four floats");

// The merged hkpHingeConstraintData has the same frames, made of plain float arrays.
class hkpHingeConstraintData_109fe20 : public hkpConstraintData
{
public:
    std::uint64_t      unk18[3];     // 18
    PivotFrame_109fe20 pivotFrameA;  // 30
    PivotFrame_109fe20 pivotFrameB;  // 70
    std::uint64_t      unkB0[6];     // B0
};
static_assert(offsetof(hkpHingeConstraintData_109fe20, pivotFrameB) == 0x70, "pivotFrameB offset");
static_assert(sizeof(hkpHingeConstraintData_109fe20) == 0xE0, "the size that its merged Clone asks for");

// The merged hkHingeConstraintCinfo has no ApplyScale.
struct hkHingeConstraintCinfo_109fe20 : public hkHingeConstraintCinfo
{
    // Scales the pivot points of a hinge constraint in both bodies.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // compared: 0x109fe20
};
