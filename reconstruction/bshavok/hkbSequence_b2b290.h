// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence, hkbSequenceStringData: EXE_RTTI STANDIN; only what these functions need is declared
// NameArray, data, size, capacityAndFlags, Begin, GetSize, unk00, eventNames, CreateSymbolIdMap, BuildEventIdMap, stringData, unkA0, eventIdMap: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbSequence (hkbModifier); hkbSequenceStringData (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct NameArray
{
    void*        Begin() const { return data; }
    std::int32_t GetSize() const { return size; }

    void*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

class hkbSequenceStringData
{
public:
    std::uint8_t unk00[0x10];  // 00
    NameArray    eventNames;   // 10
};

// A map from the numbers of the names to those of a linker; the caller owns the reference.
hkReferencedObject* CreateSymbolIdMap(const void* a_linker, void* a_names, std::int32_t a_numNames);  // callee at 0xc01090

class hkbSequence
{
public:
    void BuildEventIdMap(const void* a_linker);

    std::uint8_t           unk00[0x98];  // 00
    hkbSequenceStringData* stringData;   // 98
    hkReferencedObject*    unkA0;        // A0
    hkReferencedObject*    eventIdMap;   // A8
};
