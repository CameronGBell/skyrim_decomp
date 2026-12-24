// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerMapac5000, PointerMapac5000::Functionac5000, PointerMapac5000::FindKey_ac4c00, PointerMapac5000::Entry, key, value, entries, numEntries, hashMod, a_key, a_value, Resultac5000, kSuccessac5000, kFailureac5000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum Resultac5000
{
    kSuccessac5000 = 0,
    kFailureac5000 = 1
};

// An open-addressed hash table with a power-of-two number of slots.
class PointerMapac5000
{
public:
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    // Reads the value stored for a key; leaves a_value alone when the key is missing.
    Resultac5000 Functionac5000(std::uint64_t a_key, std::uint64_t* a_value) const;  // compared: 0xac5000

    // The slot that holds a key, or the slot count when there is none.
    int FindKey_ac4c00(std::uint64_t a_key) const;  // callee at 0xac4c00

    Entry* entries;           // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(sizeof(PointerMapac5000::Entry) == 0x10, "Entry size");
static_assert(offsetof(PointerMapac5000, hashMod) == 0x0C, "hashMod offset");
