// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairMapc6c130, PairMapc6c130::IsOk, PairKey, PairEntry, IsValid, Hash, Equal: GUESS(low)
// first, second, key, value, entries, unk08, hashMod: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

struct PairKey
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08

    static bool IsValid(const PairKey& a_key) { return a_key.first != UINT64_MAX; }

    static std::uint32_t Hash(const PairKey& a_key, int a_hashMod)
    {
        return (static_cast<std::uint32_t>(a_key.first >> 4) * 0x9e3779b1u) & a_hashMod;
    }

    static bool Equal(const PairKey& a_lhs, const PairKey& a_rhs)
    {
        return a_lhs.first == a_rhs.first && a_lhs.second == a_rhs.second;
    }
};
static_assert(offsetof(PairKey, second) == 0x08, "second");

struct PairEntry
{
    PairKey key;          // 00
    std::uint64_t value;  // 10
};
static_assert(offsetof(PairEntry, value) == 0x10, "value");
static_assert(sizeof(PairEntry) == 0x18, "PairEntry size");

struct PairMapc6c130
{
    PairEntry* entries;  // 00
    int unk08;           // 08
    int hashMod;         // 0C

    hkBool IsOk() const;  // compared: 0xc6c130
};
static_assert(offsetof(PairMapc6c130, hashMod) == 0x0C, "hashMod");
