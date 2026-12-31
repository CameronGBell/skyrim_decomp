// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// BSStream_19b3a0: STANDIN EXE_RTTI; a view of BSStream, whose class table the destructor stores
// NiStream_19b3a0: STANDIN GUESS(low); the base class, whose destructor runs last
// ScatterTable_19b3a0, table, unk628, unk10, entries, capacity, remaining, first, second, storage: GUESS(low); the form follows ScatterTable_fca440.h, with two differences
// Differences from that table: a longer head, and one 64-bit member of unknown meaning (unk10) where that table keeps two 32-bit counts.
// Entry_fca440, DestroyPair_fca440: from ScatterTable_fca440.h, labelled there
// NiPointer, NiRefObject: from NiPointer.h, labelled there
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/ScatterTable_fca440.h"

// A chained hash table that owns its slots, as in ScatterTable_fca440.h but with a longer head.
struct ScatterTable_19b3a0
{
    // Visits every used slot, frees the slots and leaves the table empty.
    ~ScatterTable_19b3a0()
    {
        if (entries) {
            Entry_fca440* entry = entries;
            std::uint32_t remaining = capacity;
            while (remaining-- != 0) {
                if (entry->next) {
                    std::uint64_t first = entry->first;
                    std::uint64_t second = entry->second;
                    DestroyPair_fca440(second, first);
                    entry->next = nullptr;
                }
                ++entry;
            }
            Entry_fca440* storage = entries;
            MemoryManager::Instance().Deallocate(storage, false);
            entries = nullptr;
        }
        capacity = 0;
        unk10 = 0;
    }

    std::uint32_t unk00[3];   // 00
    std::uint32_t capacity;   // 0C
    std::uint64_t unk10;      // 10, not known; guess: the two counts of ScatterTable_fca440.h kept as one value
    std::uint64_t unk18[2];   // 18
    Entry_fca440* entries;    // 28
};
static_assert(offsetof(ScatterTable_19b3a0, entries) == 0x28, "ScatterTable_19b3a0::entries offset");
static_assert(sizeof(ScatterTable_19b3a0) == 0x30, "the size that the delete passes on");

class NiStream_19b3a0
{
public:
    virtual ~NiStream_19b3a0();  // callee at 0xee3be0

    std::uint8_t unk008[0x618];  // 008
};

class BSStream_19b3a0 : public NiStream_19b3a0
{
public:
    ~BSStream_19b3a0() override;  // compared: 0x19b3a0

    ScatterTable_19b3a0*   table;   // 620
    NiPointer<NiRefObject> unk628;  // 628
};
static_assert(offsetof(BSStream_19b3a0, table) == 0x620, "BSStream_19b3a0::table offset");
static_assert(sizeof(BSStream_19b3a0) == 0x630, "BSStream_19b3a0 size");
