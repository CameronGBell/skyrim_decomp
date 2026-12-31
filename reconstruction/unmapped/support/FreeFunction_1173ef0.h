// Source exposure: mixed (the pinned image listing; this project's BSTScatterTable header; the sources of bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from this project's reconstructions of 0x9b2150 (unmapped/support/FreeFunction_9b2150) and 0x9f6180 and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1173ef0, ReleasedObject_1173ef0, Release, HeldValue_1173ef0, HeldEntry_1173ef0, HeldTable_1173ef0: GUESS(low)
// unk08, unk10, unk18, unk00, capacity, freeCount, sentinel, entries, key, value, next, object, EmptyEntry, MoveEntry, RemoveEntry: GUESS(low)
// a_entry, a_key, a_next, a_place, a_previous, a_table, a_value, entry, hash, link, previous, removed: GUESS(low) STANDIN; placeholder names
// CountedObject, DecRef: from bscore/BSTSmartPointer.h, labelled there
// HashKey: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/BSTSmartPointer.h"

// The counted object the table holds; the last owner deletes it.
class ReleasedObject_1173ef0 : public CountedObject
{
public:
    // Gives up one reference.
    void Release()
    {
        if (DecRef() == 0) {
            delete this;
        }
    }
};

// What is stored under a key: a reference and two numbers.
struct HeldValue_1173ef0
{
    // Gives the reference up.
    ~HeldValue_1173ef0()
    {
        if (object != nullptr) {
            object->Release();
        }
    }

    ReleasedObject_1173ef0* object;  // 00
    std::uint64_t         unk08;   // 08
    std::uint64_t         unk10;   // 10
};

// One place of the table. It is free while next is null.
struct HeldEntry_1173ef0
{
    std::uint32_t        key;    // 00
    HeldValue_1173ef0  value;  // 08
    HeldEntry_1173ef0* next;   // 20
};
static_assert(sizeof(HeldEntry_1173ef0) == 0x28, "HeldEntry_1173ef0 size");

// Empties the place of an entry that leaves the table: its value is destroyed. The link is cleared first, so that the
// place already counts as free while the destructor of the object runs.
inline void EmptyEntry(HeldEntry_1173ef0*& a_next, HeldValue_1173ef0& a_value)
{
    a_next = nullptr;
    a_value.~HeldValue_1173ef0();
}

// Moves an entry into a free place and leaves its own place free. Nothing in an entry depends on where it lies, so its
// bytes are copied.
inline void MoveEntry(HeldEntry_1173ef0* a_place, HeldEntry_1173ef0* a_entry)
{
    memcpy_s(a_place, sizeof(*a_place), a_entry, sizeof(*a_entry));
    a_entry->next = nullptr;
}

// A chained hash table of those values.
struct HeldTable_1173ef0
{
    // Takes an entry out of its chain. If it is the last one, the chain ends with the entry before it; otherwise the next
    // entry of the chain moves into its place.
    void RemoveEntry(HeldEntry_1173ef0* a_entry, HeldEntry_1173ef0* a_previous)
    {
        HeldEntry_1173ef0*& link = a_entry->next;
        if (link == sentinel) {
            if (a_previous) {
                a_previous->next = sentinel;
            }
            EmptyEntry(link, a_entry->value);
        } else {
            HeldEntry_1173ef0* const next = link;
            EmptyEntry(link, a_entry->value);
            MoveEntry(a_entry, next);
        }
        ++freeCount;
    }

    std::uint8_t         unk00[0x04];  // 00
    std::uint32_t        capacity;     // 04
    std::uint32_t        freeCount;    // 08
    HeldEntry_1173ef0* sentinel;     // 10
    std::uint64_t        unk18;        // 18
    HeldEntry_1173ef0* entries;      // 20
};
static_assert(offsetof(HeldTable_1173ef0, sentinel) == 0x10, "HeldTable_1173ef0::sentinel offset");
static_assert(offsetof(HeldTable_1173ef0, entries) == 0x20, "HeldTable_1173ef0::entries offset");

bool Function1173ef0(HeldTable_1173ef0* a_table, const std::uint32_t& a_key);  // compared: 0x1173ef0
