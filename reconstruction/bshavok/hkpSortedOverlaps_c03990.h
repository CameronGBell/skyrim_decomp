// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OverlapPair, unk00, indices, unk08, owner, OverlapEntry, pair, IsLess, QuickSort, hkpSortedOverlaps, UpdateIndices, entries, numEntries: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct OverlapPair
{
    std::int32_t  unk00;        // 00
    std::uint16_t indices[2];   // 04
    std::uint8_t  unk08[0x18];  // 08
    const void*   owner;        // 20
};
struct OverlapEntry
{
    OverlapPair* pair;   // 00
    void*        unk08;  // 08
};
bool IsLess(const OverlapEntry& a_first, const OverlapEntry& a_second);  // function at 0xc039f0
void QuickSort(OverlapEntry* a_entries, std::int32_t a_first, std::int32_t a_last, bool (*a_isLess)(const OverlapEntry&, const OverlapEntry&));  // callee at 0xc03a10
class hkpSortedOverlaps
{
public:
    void UpdateIndices();
    std::uint8_t  unk00[0x70];  // 00
    OverlapEntry* entries;      // 70
    std::int32_t  numEntries;   // 78
};
