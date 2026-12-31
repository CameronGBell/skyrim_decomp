// Source exposure: mixed (community names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: adapted from the merged header bssystem/OwningMap_244f90.h, with a string key and the singleton pointer added; names as labelled there and below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSTSingletonSDM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts that the destructor uses
// StringMapEntry, StringValueTable, StringValueTable::Clear, EntryArrayMap543b50, EntryArray544640, g_singleton31e09f8: GUESS(low); the first three after the merged header
// key, value, next, capacity, freeCount, lastFree, sentinel, entries, table, data, a_delete, unk00, unk08, unk18: GUESS(low)
// Adapted bodies: as named in the .cpp file. The origin check also reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// A used entry has a next pointer; the last of a chain points at the sentinel.
template <class Value>
struct StringMapEntry
{
    // Destroys the entry and marks it free.
    void Destroy()
    {
        next = nullptr;
        key.~BSFixedString();
    }

    BSFixedString   key;    // 00
    Value*          value;  // 08
    StringMapEntry* next;   // 10
};

template <class Value>
class StringValueTable
{
public:
    ~StringValueTable();  // callee at 0x5448d0

    // Gives every value to the callback, or deletes it when there is none, and marks every entry free.
    void Clear(void (*a_delete)(Value*) = nullptr)
    {
        if (entries) {
            StringMapEntry<Value>* entry = entries;
            for (std::uint32_t left = capacity; left--; ++entry) {
                if (entry->next) {
                    if (a_delete) {
                        a_delete(entry->value);
                    } else {
                        delete entry->value;
                    }
                    entry->Destroy();
                }
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t          unk00;      // 00
    std::uint32_t          capacity;   // 04
    std::uint32_t          freeCount;  // 08
    std::uint32_t          lastFree;   // 0C
    StringMapEntry<Value>* sentinel;   // 10
    std::uint64_t          unk18;      // 18
    StringMapEntry<Value>* entries;    // 20
};
static_assert(sizeof(StringValueTable<void>) == 0x28, "StringValueTable size");

// The array that a key leads to.
struct EntryArray544640
{
    ~EntryArray544640();  // callee at 0x544640

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(EntryArray544640) == 0x18, "EntryArray544640 size");

class EntryArrayMap543b50;
extern EntryArrayMap543b50* g_singleton31e09f8;  // 0x31e09f8

// The base class of an object that exists once.
class BSTSingletonSDM
{
public:
    ~BSTSingletonSDM() { g_singleton31e09f8 = nullptr; }

    std::uint64_t unk00;  // 00
};

// Maps names to arrays, which it owns.
class EntryArrayMap543b50 : public BSTSingletonSDM
{
public:
    ~EntryArrayMap543b50();  // compared: 0x543b50

    std::uint64_t                      unk08;  // 08
    StringValueTable<EntryArray544640> table;  // 10
};
static_assert(offsetof(EntryArrayMap543b50, table) == 0x10, "EntryArrayMap543b50::table offset");
