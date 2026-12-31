// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; sibling decompilations, for a resemblance).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421a0000_d_o2.cpp:1682 resembles Add (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkbDampingModifier: EXE_RTTI STANDIN; its table holds the only caller, 0xb071b0
// kP, kI, kD, enableScalarDamping, enableVectorDamping, rawValue, dampedValue, rawVector, dampedVector, vecErrorSum, vecPreviousError, errorSum, previousError: OBSERVED; member names in the reflection data of the image
// Damp, AddScaled, SetScaled, Add, a_target, a_factor, a_vector, unk00: GUESS(low)
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Adds a vector to another one.
inline void Add(__m128& a_target, const __m128& a_vector)
{
    a_target = _mm_add_ps(a_target, a_vector);  // adds all four lanes
}

// Sets a vector to a multiple of another one.
inline void SetScaled(__m128& a_target, float a_factor, const __m128& a_vector)
{
    a_target = _mm_mul_ps(_mm_set1_ps(a_factor), a_vector);  // multiplies all four lanes
}

// Adds a multiple of one vector to another. Havok's vectors are processor registers of four floats, so this takes intrinsics.
inline void AddScaled(__m128& a_target, float a_factor, const __m128& a_vector)
{
    a_target = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(a_factor), a_vector), a_target);  // the product comes first
}

// Partial view; the members of the base classes are not needed here.
class hkbDampingModifier
{
public:
    void Damp();  // compared: 0xb277c0

    std::uint64_t unk00[10];            // 00
    float         kP;                   // 50
    float         kI;                   // 54
    float         kD;                   // 58
    bool          enableScalarDamping;  // 5C
    bool          enableVectorDamping;  // 5D
    float         rawValue;             // 60
    float         dampedValue;          // 64
    __m128        rawVector;            // 70
    __m128        dampedVector;         // 80
    __m128        vecErrorSum;          // 90
    __m128        vecPreviousError;     // A0
    float         errorSum;             // B0
    float         previousError;        // B4
};
static_assert(offsetof(hkbDampingModifier, rawVector) == 0x70, "hkbDampingModifier::rawVector offset");
static_assert(offsetof(hkbDampingModifier, errorSum) == 0xB0, "hkbDampingModifier::errorSum offset");
static_assert(sizeof(hkbDampingModifier) == 0xC0, "hkbDampingModifier size");
