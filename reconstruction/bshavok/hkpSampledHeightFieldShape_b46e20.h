// Source exposure: mixed (the pinned image listing and its run-time type information; merged declarations of the box types and steps; the Fallout 4 sibling, by the similarity check only).
// Code origin: the box steps follow hkAabbUtil::CalcAabb of this project's bshavok/hkAabbUtil_aa7cb0.cpp; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpSampledHeightFieldShape: EXE_RTTI STANDIN; only what the compared function needs is declared
// userData, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkAabb, hkTransform, g_absoluteMask17f3db0, g_half19ba490, g_signBits1864da0: declared and labelled in the included hkAabbUtil_aa7cb0.h
// xResolution, zResolution, heightScale, heightScaleVector, extents: from bshavok/hkpCompressedSampledHeightFieldShape_b48660.h, labelled there
// GetAabbImpl, GetHeightAt, a_localToWorld, a_tolerance, a_out: from bshavok/bhkRigidBody.h and hkpCompressedSampledHeightFieldShape_b48660.h, labelled there
// hkSimdReal, hkSimdReal::quad, SimdFromFloat, SetComponent, a_value, a_vector, a_index, HeightFieldAabbSteps, SetAdd, Broadcast, SetScaled, CalcAabb, a_left, a_right, a_vector, a_factor, a_column, a_transform, a_halfExtents, a_center, a_extraRadius: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_b_o2_mbstarray-nipoint3copy-nirefobject.cpp:89 resembles SetComponent (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkAabbUtil_aa7cb0.h"
#include "bshavok/hkReferencedObject.h"

class hkpShape : public hkReferencedObject
{
public:
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const = 0;  // 07

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
    std::uint32_t unk1C;     // 1C
};

// A height field that is a grid of samples.
class hkpSampledHeightFieldShape : public hkpShape
{
public:
    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // compared: 0xb46e20
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual float GetHeightAt(std::int32_t a_x, std::int32_t a_z) const;  // 0D

    std::int32_t      xResolution;        // 20
    std::int32_t      zResolution;        // 24
    mutable float     heightScale;        // 28, here the middle of the height range
    std::uint8_t      unk2C[4];           // 2C
    hkVector4         heightScaleVector;  // 30
    hkVector4         unk40;              // 40
    hkVector4         unk50;              // 50
    mutable hkVector4 extents;            // 60
};
static_assert(offsetof(hkpSampledHeightFieldShape, extents) == 0x60, "extents offset");

// One number of a calculation that stays in all four places of a register.
struct hkSimdReal
{
    __m128 quad;  // 00
};

// Puts one number into all four places.
inline hkSimdReal SimdFromFloat(float a_value)
{
    hkSimdReal result;
    result.quad = _mm_set1_ps(a_value);  // the same number everywhere
    return result;
}

// Writes one number of a vector.
inline void SetComponent(hkVector4& a_vector, std::int32_t a_index, float a_value)
{
    a_vector.quad.m128_f32[a_index] = a_value;  // only this place changes
}

// The steps that make the box around a turned and moved box; it has no members.
class HeightFieldAabbSteps
{
public:
    // The sum of two vectors.
    static void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
    {
        a_out.quad = _mm_add_ps(a_left.quad, a_right.quad);  // each number by itself
    }

    // One number of a vector, in all four places.
    template <int t_index>
    static __m128 Broadcast(const hkVector4& a_vector)
    {
        return _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(t_index, t_index, t_index, t_index));  // the same number everywhere
    }

    // Multiplies a column with one number of a vector, which stands in all places of a_factor.
    static void SetScaled(hkVector4& a_out, const __m128& a_factor, const hkVector4& a_column)
    {
        a_out.quad = _mm_mul_ps(a_factor, a_column.quad);  // the same factor for all
    }

    // The box in the world around a turned and moved box that is given by its middle and half its size.
    static void CalcAabb(const hkTransform& a_transform, const hkVector4& a_halfExtents, const hkVector4& a_center, hkSimdReal a_extraRadius, hkAabb& a_out)
    {
        hkVector4 x;
        hkVector4 y;
        hkVector4 z;
        SetScaled(x, Broadcast<0>(a_halfExtents), a_transform.rotation.col0);
        SetScaled(y, Broadcast<1>(a_halfExtents), a_transform.rotation.col1);
        SetScaled(z, Broadcast<2>(a_halfExtents), a_transform.rotation.col2);
        x.quad = _mm_and_ps(x.quad, g_absoluteMask17f3db0);  // drops the sign bits
        y.quad = _mm_and_ps(y.quad, g_absoluteMask17f3db0);  // drops the sign bits
        z.quad = _mm_and_ps(z.quad, g_absoluteMask17f3db0);  // drops the sign bits
        hkVector4 reach;
        SetAdd(x, x, y);
        z.quad = _mm_add_ps(z.quad, a_extraRadius.quad);  // the margin on top
        SetAdd(reach, x, z);

        // The middle of the box, turned and moved.
        hkVector4 centerX;
        hkVector4 centerY;
        hkVector4 centerZ;
        SetScaled(centerX, Broadcast<0>(a_center), a_transform.rotation.col0);
        SetScaled(centerY, Broadcast<1>(a_center), a_transform.rotation.col1);
        SetScaled(centerZ, Broadcast<2>(a_center), a_transform.rotation.col2);
        hkVector4 middle;
        SetAdd(centerX, centerX, centerY);
        SetAdd(centerZ, centerZ, a_transform.translation);
        SetAdd(middle, centerX, centerZ);

        hkVector4 low;
        low.quad = _mm_xor_ps(reach.quad, g_signBits1864da0.quad);  // the reach the other way
        SetAdd(low, low, middle);
        a_out.min = low;
        SetAdd(middle, middle, reach);
        a_out.max = middle;
    }
};
