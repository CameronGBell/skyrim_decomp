// Source exposure: mixed (community headers; the pinned image listing; the merged unit bscore/OwnedPointerArray_2f7390).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ForEach, visitor, capacity, it, last: GUESS(low); the walk follows the merged bscore/OwnedPointerArray_2f7390.h
// OwnedEntryArray2dd640, OwnedEntryArray2dd640::Function2dd640, OwnedEntryArray2dd640::ReleaseHeapce2900, Entry2dd640, entries, heapEntries, localEntry, entryCount, empty, data, clear, unk*: GUESS(low)
#pragma once

#include <cstdint>

// A 16-byte record the array owns and frees with plain delete.
struct Entry2dd640
{
    // 00
    void* unk00;
    // 08
    void* unk08;
};
static_assert(sizeof(Entry2dd640) == 0x10, "the owned record is two pointers");

// A small array of owned record pointers with room for one in place.
class OwnedEntryArray2dd640
{
public:
    bool empty() const { return entryCount == 0; }

    Entry2dd640** data() { return capacity < 0 ? &localEntry : heapEntries; }

    // Calls the visitor for the records in order until it returns false.
    template <class Visitor>
    void ForEach(Visitor visitor)
    {
        if (entryCount) {
            Entry2dd640**       it = data();
            Entry2dd640** const last = data() + entryCount;
            for (; it != last; ++it) {
                if (!visitor(*it)) {
                    break;
                }
            }
        }
    }

    // Gives back the heap block.
    void ReleaseHeapce2900();

    void clear()
    {
        if (data()) {
            ReleaseHeapce2900();
            entryCount = 0;
        }
    }

    // Deletes every owned record and empties the array.
    void Function2dd640();

    // 00
    std::int32_t capacity;  // negative while the record pointer sits in place
    // 08
    union
    {
        Entry2dd640** heapEntries;
        Entry2dd640*  localEntry;
    };
    // 10
    std::uint32_t entryCount;
};
static_assert(sizeof(OwnedEntryArray2dd640) == 0x18, "one in-place slot plus the count");
