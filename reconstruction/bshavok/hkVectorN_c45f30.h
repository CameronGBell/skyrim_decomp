// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetReference, MakeOwner, SetSize, SetSub, SetAdd, SetMul, SetSizeUninitialized, IsOk, NumQuads, kOwnsData, data, size, flags: GUESS(low); offsets and sizes are from the listing
// hkVectorN: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkVectorN
{
public:
    // Holds nothing.
    hkVectorN() : data(nullptr), size(0), flags(0) {}
    hkVectorN(std::int32_t a_size);
    hkVectorN(const float* a_values, std::int32_t a_size);

    void SetReference(float* a_values, std::int32_t a_size);
    void MakeOwner();
    void SetSize(std::int32_t a_size);
    void SetSub(const hkVectorN& a_first, const hkVectorN& a_second);
    void SetAdd(const hkVectorN& a_first, const hkVectorN& a_second);
    void SetMul(const hkVector4& a_factor, const hkVectorN& a_in);

    void   SetSizeUninitialized(std::int32_t a_size);  // callee at 0xc46c50
    hkBool IsOk() const;                               // callee at 0xc465c0

    static constexpr std::int32_t kOwnsData = static_cast<std::int32_t>(0x80000000);

    std::int32_t NumQuads() const { return (size + 3) >> 2; }

    hkVector4*   data;   // 00
    std::int32_t size;   // 08
    std::int32_t flags;  // 0C
};
