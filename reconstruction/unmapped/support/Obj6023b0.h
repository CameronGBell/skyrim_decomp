// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h and BSPointerHandleManagerInterface.h, community and sibling declarations).
// Code origin: adapted from the unit of the same name in pull request 4233 by CameronGBell (commit a0da967499, withdrawn there before the merge), and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6023b0, Entry, Record, key, unk00, unk04, unk10, unk1C, unk08, unk50, unk58, records, defaults, SetPoints, slot, first, second, index, i, kNoRecord, CopyPoint6023b0, destination, source: GUESS(low)
// NiPoint3, data, x, y, z: from bscore/BSPointerHandleManagerInterface.h, labelled there
// BSTArray, BSTArrayHeapAllocator, QSize: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface.h"
#include "../../bscore/BSTArray_ce0a20.h"

class Obj6023b0
{
public:
    // One entry of a record: two points between other values.
    struct Entry
    {
        std::uint32_t unk00;       // 00
        NiPoint3 unk04;            // 04
        NiPoint3 unk10;            // 10
        std::uint8_t unk1C[0x1C];  // 1C
    };
    static_assert(sizeof(Entry) == 0x38, "Entry size");

    // The entries kept for one key.
    struct Record
    {
        const void* key;           // 00
        std::uint8_t unk08[0x48];  // 08
        Entry* unk50;              // 50
        std::uint8_t unk58[0x18];  // 58
    };
    static_assert(sizeof(Record) == 0x70, "Record size");

    void SetPoints(const void* key, std::uint32_t slot, const NiPoint3& first, const NiPoint3& second);  // compared: 0x6023b0

    std::uint8_t unk00[8];    // 00
    BSTArray<Record, BSTArrayHeapAllocator> records;  // 08
    Entry* defaults;          // 20
};
