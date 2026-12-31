// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: the destructor follows the merged unit unmapped/support/ScatterTable_14dc490 with an entry that owns its value; the entry is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared destructor, from ScatterTable_14dc490::~ScatterTable_14dc490 (unmapped/support/ScatterTable_14dc490.cpp, CC0-1.0)
// ScatterTable_1209ec0, Entry_1209ec0: GUESS(low) STANDIN; what the table holds is not known beyond the release of its values
// ScatterTable_1209ec0::~ScatterTable_1209ec0, DiscardEntry120a5b0, EntryCallback1209ec0, function, Clear, a_discard, entry, left, unk00, key, value, next, capacity, freeCount, lastFree, sentinel, heap, entries, a_key, a_value: GUESS(low)
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
// ScrapHeap: from bscore/ScrapHeap_ce01d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/ScrapHeap_ce01d0.h"

// One slot of the table. A slot is in use while its link is set.
struct Entry_1209ec0
{
    std::uint64_t                  key;    // 00; its type is a guess, the table's destructor only passes its address on
    BSTSmartPointer<CountedObject> value;  // 08
    Entry_1209ec0*                 next;   // 10
};
static_assert(sizeof(Entry_1209ec0) == 0x18, "the step from one slot to the next");

// Called for an entry before it goes away. It has nothing to do; the merged unmapped/leaves/Leaf120a5b0.cpp of the same address declares no parameters.
inline void DiscardEntry120a5b0(std::uint64_t* a_key, BSTSmartPointer<CountedObject>* a_value) {}  // callee at 0x120a5b0

// A callback for the used entries that the table gives up. Its function is empty but is called for each of them. guess: that
// the clearing got it as an object holding the function, and not as the plain function, is not proven.
struct EntryCallback1209ec0
{
    void operator()(std::uint64_t* a_key, BSTSmartPointer<CountedObject>* a_value) const { function(a_key, a_value); }

    void (*function)(std::uint64_t* a_key, BSTSmartPointer<CountedObject>* a_value);  // 00
};

// A hash table of counted objects whose slots come from a scrap heap. The path search at 0x1205d20 has one as a local.
struct ScatterTable_1209ec0
{
    ~ScatterTable_1209ec0();  // compared: 0x1209ec0

    // Hands every used entry to the callback, destroys it, gives the slots back to their heap and leaves the table empty.
    void Clear(EntryCallback1209ec0 a_discard)
    {
        Entry_1209ec0* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left != 0) {
                --left;
                if (entry->next) {
                    a_discard(&entry->key, &entry->value);
                    entry->next = nullptr;
                    entry->~Entry_1209ec0();
                }
                ++entry;
            }
            heap->Deallocate(entries);
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            lastFree = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            lastFree = 0;
        }
    }

    std::uint32_t  unk00;      // 00
    std::uint32_t  capacity;   // 04
    std::uint32_t  freeCount;  // 08
    std::uint32_t  lastFree;   // 0C
    Entry_1209ec0* sentinel;   // 10
    ScrapHeap*     heap;       // 18
    Entry_1209ec0* entries;    // 20
};
static_assert(offsetof(ScatterTable_1209ec0, capacity) == 0x04, "capacity offset");
static_assert(offsetof(ScatterTable_1209ec0, lastFree) == 0x0C, "lastFree offset");
static_assert(offsetof(ScatterTable_1209ec0, heap) == 0x18, "heap offset");
static_assert(offsetof(ScatterTable_1209ec0, entries) == 0x20, "entries offset");
static_assert(sizeof(ScatterTable_1209ec0) == 0x28, "ScatterTable_1209ec0 size");
