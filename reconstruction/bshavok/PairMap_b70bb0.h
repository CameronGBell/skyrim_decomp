// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPairCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// PairKey, low, high, PairMap, GetWithDefault, FindKey, Insert, data, numElems, hashMod, DisableCollisionsBetween, IsEnabled, disabledPairs: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct alignas(16) PairKey  // probably aligned so that a map can copy the whole key in one piece
{
    // The smaller of the two always comes first.
    PairKey(std::uint64_t a_first, std::uint64_t a_second)
    {
        if (a_first < a_second) {
            low = a_first;
            high = a_second;
        } else {
            low = a_second;
            high = a_first;
        }
    }
    std::uint64_t low;   // 00
    std::uint64_t high;  // 08
};
struct PairMap
{
    std::int64_t GetWithDefault(PairKey a_key, std::int64_t a_default) const;                    // callee at 0xb712c0
    std::int32_t FindKey(PairKey a_key) const;                                                   // callee at 0xb71120
    void         Insert(hkMemoryAllocator& a_allocator, PairKey a_key, std::int64_t a_value);  // callee at 0xb71400
    void*        data;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
};
class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    std::int32_t DisableCollisionsBetween(std::uint64_t a_first, std::uint64_t a_second);
    hkBool       IsEnabled(std::uint64_t a_first, std::uint64_t a_second) const;
    PairMap disabledPairs;  // 48
};
