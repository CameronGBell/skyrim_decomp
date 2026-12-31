// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindKey, GetWithDefault, Clear, data, numElems, hashMod: GUESS(low); offsets and sizes are from the listing
// hkPointerMap: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkPointerMap
{
public:
    std::int32_t FindKey(const void* a_key) const;                                 // callee at 0xaa6700
    std::int64_t GetWithDefault(const void* a_key, std::int64_t a_default) const;  // callee at 0xaa6960
    void         Clear();                                                          // callee at 0xaa6680

    void*        data;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
};
