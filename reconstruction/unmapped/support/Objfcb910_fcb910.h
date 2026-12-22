// Source exposure: mixed (the pinned image listing; an earlier draft included the Windows SDK's DirectXMath header).
// Code origin: declarations and bodies written from the pinned image listing. The owner of these types is not established.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Objfcb910, Objfcb910Base, Objfcb910Wide, unk00, unk10, unk20, unk30: GUESS(low)
// kFunctionfcb910KindEnd, kFunctionfcb910KindSingle, kFunctionfcb910KindPairA, kFunctionfcb910KindPairB: GUESS(low)
// VectorBits, VectorLanes, VectorLaneBits, value, bits, x, y, z, w, gVectorZero, LoadInt, SetVectorW: GUESS(low)
// Objfcb910::GetKind, Objfcb910::SetKind, Objfcb910::Init, Objfcb910::InitEnd: GUESS(low)
// Functionfcbcb0, Functionfcbe20, a_point, a_out: GUESS(low)
// Evidence: functions 0xfcb910-0xfcbcb0 and 0xfcc8a0 share this layout and the kind stored at offset 0x2c.
#pragma once

#include <cstdint>
#include <intrin.h>

// Entry kinds; the value is kept as raw bits in the w lane of unk20 and selects the entry size.
constexpr int kFunctionfcb910KindEnd = 0;
constexpr int kFunctionfcb910KindSingle = 1;
constexpr int kFunctionfcb910KindPairA = 2;
constexpr int kFunctionfcb910KindPairB = 3;

// A vector and the raw bits of its four lanes.
union VectorBits
{
    std::uint32_t bits[4];
    __m128 value;
};

// The four lanes of a vector as floats.
struct __declspec(align(16)) VectorLanes
{
    float x;
    float y;
    float z;
    float w;
};

// The four lanes of a vector as raw bits.
struct VectorLaneBits
{
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;
    std::uint32_t w;
};

// The all-zero vector.
extern const __m128 gVectorZero;

// Returns a vector whose first lane holds the integer's raw bits.
inline __m128 LoadInt(const int& a_value)
{
    return _mm_load_ss(reinterpret_cast<const float*>(&a_value));  // vector unit: loads one lane
}

// Returns the vector with its w lane replaced by the first lane of a_w.
inline __m128 __vectorcall SetVectorW(__m128 a_vector, __m128 a_w)
{
    VectorLanes lanes;
    _mm_store_ps(&lanes.x, a_vector);  // vector unit: stores the four lanes
    const VectorLaneBits& source = reinterpret_cast<const VectorLaneBits&>(lanes);
    VectorBits result;
    result.bits[0] = source.x;
    result.bits[1] = source.y;
    result.bits[2] = source.z;
    result.bits[3] = _mm_cvtsi128_si32(_mm_castps_si128(a_w));  // vector unit: reads the first lane
    return result.value;
}

// The two leading vectors every entry starts from.
struct Objfcb910Base
{
    __m128 unk00;
    __m128 unk10;
};

// A variable-size entry; kinds 2 and 3 carry one more vector (see Objfcb910Wide).
struct Objfcb910 : Objfcb910Base
{
    // Builds an end entry from the two leading vectors.
    Objfcb910(const Objfcb910Base& a_base);

    // Builds a single-vector entry from the two leading vectors.
    Objfcb910(const Objfcb910Base& a_base, const __m128& a_data);

    // Builds an entry of the given kind from the two leading vectors.
    Objfcb910(const Objfcb910Base& a_base, const __m128& a_data, const __m128& a_extra,
        int a_kind);

    // Reads the kind stored in the w lane of unk20.
    int GetKind() const
    {
        const float bits = reinterpret_cast<const VectorLanes&>(unk20).w;
        return reinterpret_cast<const int&>(bits);
    }

    // Clears the data vector and marks the entry as an end entry.
    void InitEnd()
    {
        unk20 = gVectorZero;
        const int kind = kFunctionfcb910KindEnd;
        unk20 = SetVectorW(gVectorZero, LoadInt(kind));
    }

    // Stores the kind in the w lane of the data vector.
    void SetKind(int a_kind)
    {
        unk20 = SetVectorW(unk20, LoadInt(a_kind));
    }

    // Stores the vectors selected by the kind, then the kind itself.
    void Init(const __m128* a_data, const __m128* a_extra, int a_kind);

    void Functionfcbcb0(int a_kind);

    // Tests a point against the circle in the data vector; the body is in Objfcb910_fcbe20.cpp.
    bool Functionfcbe20(const __m128& a_point, __m128* a_out) const;

    __m128 unk20;
};

// The longer form used by kinds 2 and 3.
struct Objfcb910Wide : Objfcb910
{
    __m128 unk30;
};

// Stores the vectors selected by the kind, then the kind itself.
inline void Objfcb910::Init(const __m128* a_data, const __m128* a_extra, int a_kind)
{
    switch (a_kind)
    {
    case kFunctionfcb910KindEnd:
    {
        unk20 = gVectorZero;
        break;
    }
    case kFunctionfcb910KindSingle:
    {
        unk20 = *a_data;
        break;
    }
    case kFunctionfcb910KindPairA:
    {
        unk20 = *a_data;
        static_cast<Objfcb910Wide*>(this)->unk30 = *a_extra;
        break;
    }
    case kFunctionfcb910KindPairB:
    {
        unk20 = *a_data;
        static_cast<Objfcb910Wide*>(this)->unk30 = *a_extra;
        break;
    }
    }
    SetKind(a_kind);
}
