// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc670b0 (unmapped/support/PairMapc670b0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// PairMapc711d0, PairMapc711d0::Functionc711d0, PairMapc711d0::Key, PairMapc711d0::Entry, first, second, key, value, entries, numEntries, hashMod, Hash, IsValid, IsEqual, a_key, a_default, a_hashMod, a_left, a_right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An open-addressed hash table from a pair of words to a number, with a power-of-two number of slots.
class PairMapc711d0
{
public:
    struct Key
    {
        std::uint64_t first;   // 00
        std::uint64_t second;  // 08
    };

    struct Entry
    {
        Key key;              // 00
        std::uint32_t value;  // 10
    };

    // The multiplier is 2^32 divided by the golden ratio.
    static std::uint32_t Hash(const Key& a_key, std::int32_t a_hashMod)
    {
        return (static_cast<std::uint32_t>(a_key.first >> 4) * 0x9E3779B1u) & a_hashMod;
    }

    // An all-ones first word marks an empty slot.
    static bool IsValid(const Key& a_key) { return a_key.first != ~0ull; }

    static bool IsEqual(const Key& a_left, const Key& a_right)
    {
        return a_left.first == a_right.first && a_left.second == a_right.second;
    }

    // Reads the value stored for a key, or a_default when the key is missing.
    std::uint32_t Functionc711d0(Key a_key, std::uint32_t a_default) const;  // compared: 0xc711d0

    Entry* entries;           // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(offsetof(PairMapc711d0::Entry, value) == 0x10, "value offset");
static_assert(sizeof(PairMapc711d0::Entry) == 0x18, "Entry size");
static_assert(offsetof(PairMapc711d0, hashMod) == 0x0C, "hashMod offset");
