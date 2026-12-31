// Source exposure: mixed (the pinned image listing; through hkMemoryRouter_1107950.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QuadPair, values, AllocateTemporary, QuadPairBuffer, Allocate, first, second: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkMemoryRouter_1107950.h"

struct QuadPair
{
    __m128 values[2];  // 00
};
// Room for a_count elements from the temporary memory.
template <class T>
inline T* AllocateTemporary(std::int32_t a_count)
{
    return static_cast<T*>(GetMemoryRouter().temporary->BlockAlloc(static_cast<std::int32_t>(a_count * sizeof(T))));
}
class QuadPairBuffer
{
public:
    void Allocate(std::int32_t a_count);
    QuadPair* first;   // 00
    QuadPair* second;  // 08
};
