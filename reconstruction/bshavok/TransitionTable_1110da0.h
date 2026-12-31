// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TransitionKey, from, to, event, TransitionEntry, unk00, key, TransitionTable, Find, entries, numEntries, values: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct TransitionKey
{
    std::int32_t from;   // 00
    std::int32_t to;     // 04
    std::int32_t event;  // 08
};
struct TransitionEntry
{
    std::uint8_t  unk00[0xC];  // 00
    TransitionKey key;         // 0C
};
class TransitionTable
{
public:
    bool Find(const TransitionEntry& a_entry, std::int32_t& a_out) const;
    void*                  unk00;       // 00
    const TransitionEntry* entries;     // 08
    std::int32_t           numEntries;  // 10
    const std::int32_t*    values;      // 18
};
