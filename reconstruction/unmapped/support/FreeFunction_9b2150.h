// Source exposure: mixed (the pinned image listing; this project's BSTScatterTable header; the sources of bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x9f6180 (unmapped/support/FreeFunction_9f6180) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9b2150, Function9b1ff0, Function11f82d0, DecRef, RefEntry, RefTable, EraseByKey: GUESS(low)
// WideCountedObject_11f82d0: GUESS(low) STANDIN; only its destructor and its count are used here
// refCount, unk08, unk00, capacity, freeCount, unk14, sentinel, unk20, entries, key, value, next, EmptyEntry, MoveEntry, RemoveEntry: GUESS(low)
// a_entry, a_key, a_next, a_object, a_place, a_previous, a_table, entry, hash, link, previous, removed: GUESS(low) STANDIN; placeholder names
// HashKey, KeysEqual: from bscore/BSTScatterTable.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/BSTSmartPointer.h"

// A counted object with its count further in than that of CountedObject.
class WideCountedObject_11f82d0
{
public:
    virtual ~WideCountedObject_11f82d0();  // 00, declared only

    // Gives up one reference and returns how many are left.
    std::uint32_t DecRef()
    {
        // Counts are updated atomically.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    std::uint8_t unk08[0x20];  // 08
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 28
};
static_assert(offsetof(WideCountedObject_11f82d0, refCount) == 0x28, "WideCountedObject_11f82d0::refCount offset");

// One place of the table. It is free while next is null. The table holds one reference to the object.
template <class K, class T>
struct RefEntry
{
    K         key;    // 00
    T*        value;  // 08
    RefEntry* next;   // 10
};

// Empties the place of an entry that leaves the table: the reference is given up and the key is destroyed. The link is
// cleared first, so that the place already counts as free while the destructor of the object runs.
template <class K, class T>
inline void EmptyEntry(RefEntry<K, T>*& a_next, K& a_key, T* a_object)
{
    a_next = nullptr;
    // Drops one reference and tests for the last owner.
    if (a_object != nullptr && a_object->DecRef() == 0) {
        delete a_object;
    }
    a_key.~K();
}

// Moves an entry into a free place and leaves its own place free. Nothing in an entry depends on where it lies, so its
// bytes are copied.
template <class K, class T>
inline void MoveEntry(RefEntry<K, T>* a_place, RefEntry<K, T>* a_entry)
{
    memcpy_s(a_place, sizeof(*a_place), a_entry, sizeof(*a_entry));
    a_entry->next = nullptr;
}

// A chained hash table of counted references.
template <class K, class T>
struct RefTable
{
    // Takes an entry out of its chain. If it is the last one, the chain ends with the entry before it; otherwise the next
    // entry of the chain moves into its place.
    void RemoveEntry(RefEntry<K, T>* a_entry, RefEntry<K, T>* a_previous)
    {
        RefEntry<K, T>*& link = a_entry->next;
        if (link == sentinel) {
            if (a_previous) {
                a_previous->next = sentinel;
            }
            EmptyEntry(link, a_entry->key, a_entry->value);
        } else {
            RefEntry<K, T>* const next = link;
            EmptyEntry(link, a_entry->key, a_entry->value);
            MoveEntry(a_entry, next);
        }
        ++freeCount;
    }

    std::uint8_t      unk00[0x0C];  // 00
    std::uint32_t     capacity;     // 0C
    std::uint32_t     freeCount;    // 10
    std::uint32_t     unk14;        // 14
    RefEntry<K, T>*   sentinel;     // 18
    std::uint64_t     unk20;        // 20
    RefEntry<K, T>*   entries;      // 28
};

// Removes the entry of a_key from its chain and returns whether there was one.
template <class K, class T>
inline bool EraseByKey(RefTable<K, T>& a_table, const K& a_key)
{
    std::uint32_t hash;
    HashKey(hash, a_key);

    bool removed = false;
    if (a_table.entries) {
        RefEntry<K, T>* entry = &a_table.entries[hash & (a_table.capacity - 1)];
        if (entry->next) {
            RefEntry<K, T>* previous = nullptr;
            do {
                if (KeysEqual(entry->key, a_key)) {
                    removed = true;
                    a_table.RemoveEntry(entry, previous);
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!removed && entry != a_table.sentinel);
        }
    }
    return removed;
}

bool Function9b2150(RefTable<BSFixedString, CountedObject>* a_table, const BSFixedString& a_key);  // compared: 0x9b2150
bool Function9b1ff0(RefTable<std::uint32_t, CountedObject>* a_table, const std::uint32_t& a_key);  // compared: 0x9b1ff0
bool Function11f82d0(RefTable<std::uint64_t, WideCountedObject_11f82d0>* a_table, const std::uint64_t& a_key);  // compared: 0x11f82d0
