// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetReference, MakeOwner, SetSize, SetSub, SetAdd, SetMul, SetSizeUninitialized, SetSizeAndClear, SetZero, IsOk, IsApproxEqual, a_other, a_tolerance, NumQuads, kOwnsData, data, size, flags, AllocateElements, FreeElements: GUESS(low); offsets and sizes are from the listing
// hkVectorN: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkVectorN
{
public:
    hkVectorN(std::int32_t a_size);
    hkVectorN(const float* a_values, std::int32_t a_size);

    void SetReference(float* a_values, std::int32_t a_size);
    void MakeOwner();
    void SetSize(std::int32_t a_size);
    void SetSub(const hkVectorN& a_first, const hkVectorN& a_second);
    void SetAdd(const hkVectorN& a_first, const hkVectorN& a_second);
    void SetMul(const hkVector4& a_factor, const hkVectorN& a_in);

    void SetSizeAndClear(std::int32_t a_size);

    void   SetSizeUninitialized(std::int32_t a_size);  // callee at 0xc46c50
    void   SetZero();                                  // callee at 0xc46540, compared in a unit of its own
    hkBool IsOk() const;                               // callee at 0xc465c0

    hkBool IsApproxEqual(const hkVectorN& a_other, float a_tolerance) const;  // compared: 0xc46210

    static constexpr std::int32_t kOwnsData = static_cast<std::int32_t>(0x80000000);

    std::int32_t NumQuads() const { return (size + 3) >> 2; }

    hkVector4*   data;   // 00
    std::int32_t size;   // 08
    std::int32_t flags;  // 0C
};
// Room for a_count elements from the heap of this thread.
template <class T>
inline T* AllocateElements(std::int32_t a_count)
{
    return static_cast<T*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_count * sizeof(T))));
}
// Gives the block back.
template <class T>
inline void FreeElements(T* a_elements, std::int32_t a_count)
{
    GetMemoryRouter().heap->BlockFree(a_elements, static_cast<std::int32_t>(a_count * sizeof(T)));
}
