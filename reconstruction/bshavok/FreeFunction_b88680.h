// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations and RTTI through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// hkpConstraintData, GetType, hkTransform, hkVector4, rotation, translation, quad: declared and labelled in hkpConstraintUtils_bad2c0.h and hkpCdBody_b3fce0.h
// FreeFunction_b88680, FramePair_b88680, TranslationPair_b88680, WrappedConstraint_b88680: GUESS(low) STANDIN
// ReadFrame, SetIdentity, a_data, a_index, a_result, unk10, frames, offsets, inner, Unwrap_b79bd0: GUESS(low)
#pragma once

#include "bshavok/hkpConstraintUtils_bad2c0.h"

// Several constraint kinds store one frame for each body.
struct FramePair_b88680 : hkpConstraintData
{
    std::uint8_t unk10[0x20];
    hkTransform frames[2];
};

// Other constraint kinds supply only the two translations.
struct TranslationPair_b88680 : hkpConstraintData
{
    std::uint8_t unk10[0x20];
    hkVector4 offsets[2];
};

struct WrappedConstraint_b88680 : hkpConstraintData
{
    std::uint8_t unk10[0x20];
    const hkpConstraintData* inner;
};

const hkpConstraintData* Unwrap_b79bd0(const hkpConstraintData* a_data);

struct FreeFunction_b88680
{
    // Set identity for the transform layout with three rotation vectors.
    static void SetIdentity(hkTransform& a_result)
    {
        a_result.rotation[0].quad = _mm_setzero_ps();  // clear the first axis
        a_result.rotation[1].quad = _mm_setzero_ps();  // clear the second axis
        a_result.rotation[2].quad = _mm_setzero_ps();  // clear the third axis
        a_result.rotation[0].quad.m128_f32[0] = 1.0f;
        a_result.rotation[1].quad.m128_f32[1] = 1.0f;
        a_result.rotation[2].quad.m128_f32[2] = 1.0f;
        a_result.translation.quad = _mm_setzero_ps();  // clear the translation
    }

    static void ReadFrame(const hkpConstraintData* a_data, int a_index, hkTransform& a_result);
};
