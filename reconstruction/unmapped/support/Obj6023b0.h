// Source exposure: mixed (the pinned image listing; through BSTArray.h and BSPointerHandleManagerInterface.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj6023b0, Entry, Record, key, unk00, unk04, unk10, unk1C, unk08, unk50, unk58, records, defaults, SetPoints, slot, first, second, index, i, kNoRecord, CopyPoint6023b0, destination, source: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface.h"
#include "../../bscore/BSTArray.h"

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
    BSTArray<Record> records;  // 08
    Entry* defaults;          // 20
};
