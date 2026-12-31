// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkQuaternion::vec: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// SumOfLanes, IsOk, IsFinite, First: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>

#include "hkpCdBody_b3fce0.h"

// The sum of the products of all four lanes, in the first lane.
inline __m128 SumOfLanes(const __m128& a_product)
{
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(a_product, a_product, 0x4E), a_product);  // adds all lanes at once
    return _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // adds all lanes at once
}
struct hkQuaternion
{
    hkBool IsOk() const;
    hkBool IsFinite() const;  // callee at 0xaa7510
    hkVector4 vec;  // 00
};
// The first lane.
inline float First(const __m128& a_value)
{
    float result;
    _mm_store_ss(&result, a_value);  // only the first lane
    return result;
}
