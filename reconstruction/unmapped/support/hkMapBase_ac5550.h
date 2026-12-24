// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xaa6b10 (unmapped/support/hkMapBase_aa6b10.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// hkMapBase_ac5550, Pair, isOk, m_elem, m_numElems, m_hashMod, key, value, hash: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

// An open-addressed hash map from one word to another.
class hkMapBase_ac5550
{
public:
    struct Pair
    {
        std::uint64_t key;  // 00
        std::uint64_t value;  // 08
    };

    hkBool isOk() const;

    Pair* m_elem;  // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;  // 0C

private:
    static std::uint32_t hash(std::uint64_t a_key, std::int32_t a_mod)
    {
        return (static_cast<std::uint32_t>(a_key >> 4) * 2654435761U) & a_mod;
    }
};
static_assert(offsetof(hkMapBase_ac5550, m_hashMod) == 0x0C, "hash mask offset");
