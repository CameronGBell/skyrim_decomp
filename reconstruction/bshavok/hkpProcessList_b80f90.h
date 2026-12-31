// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProcessEntry, object, data, kind, unk14, order, unk1C, Add, unk00, numAdded, entries: GUESS(low); offsets and sizes are from the listing
// hkpProcessList: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ProcessEntry
{
    void*         object;  // 00
    void*         data;    // 08
    std::int32_t  kind;    // 10
    std::int32_t  unk14;   // 14
    std::uint32_t order;   // 18
    std::uint32_t unk1C;   // 1C
};
class hkpProcessList
{
public:
    void Add(void* a_object, void* a_data, std::int32_t a_kind);
    std::uint8_t          unk00[0x18];  // 00
    std::int32_t          numAdded;     // 18
    std::uint8_t          unk1C[0x14];  // 1C
    hkArray<ProcessEntry> entries;      // 30
};
