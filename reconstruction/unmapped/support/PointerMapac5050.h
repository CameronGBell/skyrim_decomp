// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xac5000 (unmapped/support/PointerMapac5000.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// PointerMapac5050, PointerMapac5050::Functionac5050, PointerMapac5050::FindKey_ac4c50, PointerMapac5050::Entry, key, value, entries, numEntries, hashMod, a_key, a_value, Resultac5050, kSuccessac5050, kFailureac5050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum Resultac5050
{
    kSuccessac5050 = 0,
    kFailureac5050 = 1
};

// An open-addressed hash table with a power-of-two number of slots.
class PointerMapac5050
{
public:
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    // Reads the value stored for a key; leaves a_value alone when the key is missing.
    Resultac5050 Functionac5050(std::uint64_t a_key, std::uint64_t* a_value) const;  // compared: 0xac5050

    // The slot that holds a key, or the slot count when there is none.
    int FindKey_ac4c50(std::uint64_t a_key) const;  // callee at 0xac4c50

    Entry* entries;           // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(sizeof(PointerMapac5050::Entry) == 0x10, "Entry size");
static_assert(offsetof(PointerMapac5050, hashMod) == 0x0C, "hashMod offset");
