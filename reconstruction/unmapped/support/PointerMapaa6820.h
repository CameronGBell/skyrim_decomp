// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xac5000 (unmapped/support/PointerMapac5000.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// PointerMapaa6820, PointerMapaa6820::Functionaa6820, PointerMapaa6820::FindKey_aa6700, PointerMapaa6820::Entry, key, value, entries, numEntries, hashMod, a_key, a_value, Resultaa6820, kSuccessaa6820, kFailureaa6820: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum Resultaa6820
{
    kSuccessaa6820 = 0,
    kFailureaa6820 = 1
};

// An open-addressed hash table with a power-of-two number of slots.
class PointerMapaa6820
{
public:
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    // Reads the value stored for a key; leaves a_value alone when the key is missing.
    Resultaa6820 Functionaa6820(std::uint64_t a_key, std::uint64_t* a_value) const;  // compared: 0xaa6820

    // The slot that holds a key, or the slot count when there is none.
    int FindKey_aa6700(std::uint64_t a_key) const;  // callee at 0xaa6700

    Entry* entries;           // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(sizeof(PointerMapaa6820::Entry) == 0x10, "Entry size");
static_assert(offsetof(PointerMapaa6820, hashMod) == 0x0C, "hashMod offset");
