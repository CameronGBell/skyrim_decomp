// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (GHashSetBase::Clear, GetEntry, GHashsetEntry::IsEmpty and GHashsetEntry::Clear) and checked against the pinned image listing; the set's Clear also follows the matched 0xd07a40 (reconstruction/thirdparty/scaleform/GFxResourceWeakLib_d07a40.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase, TableType, entryCount, sizeMask, table, GHashsetEntry, nextInChain, value, GMemoryHeap, Free, Clear, IsEmpty, SPInt, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the global heap pointer is declared
// pGlobalHeap, GetEntry, Slot01 to Slot0B: GUESS(low)
// Valuede8370, Valuedfb0c0, Valuee2c8a0, Valuee6e8c0, Valuee6e920, Valuee6e980, Valuee7db30, Valuee9ebb0, unk00: STANDIN GUESS(low); what each set stores is not known, only the size of an entry
// C, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, lastIndex: GUESS(low); the slots are not known by name
// Entry, a_index, a_ptr, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GHashSetBase::Clear and GetEntry (E there) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 and :570 (MIT); GHashsetEntry::IsEmpty and GHashsetEntry::Clear from include/RE/G/GHashsetEntry.h:23 and :41 (MIT). The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
#pragma once

#include <cstdint>

using SPInt = std::int64_t;
using UPInt = std::uint64_t;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // 0C
};

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

// One place in a set's table: a link to the next entry of the same chain and the value.
template <class T>
class GHashsetEntry
{
public:
    // Tells whether the place holds nothing; -2 marks an unused one.
    bool IsEmpty() const { return nextInChain == -2; }

    // Destroys the value and marks the place unused.
    void Clear()
    {
        value.~T();
        nextInChain = -2;
    }

    SPInt nextInChain;  // 00
    T     value;        // 08
};

template <class C>
class GHashSetBase
{
public:
    using Entry = GHashsetEntry<C>;

    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    // Finds an entry by its place in the table.
    Entry& GetEntry(UPInt a_index) { return reinterpret_cast<Entry*>(table + 1)[a_index]; }

    // Empties every used entry, then frees the table.
    void Clear()
    {
        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            GMemory::pGlobalHeap->Free(table);
            table = nullptr;
        }
    }

    TableType* table;  // 00
};

// The values the eight sets store. None of them has a destructor that does anything.
struct Valuede8370
{
    std::uint64_t unk00[5];  // 00
};

struct Valuedfb0c0
{
    std::uint64_t unk00[2];  // 00
};

struct Valuee2c8a0
{
    std::uint64_t unk00[5];  // 00
};

struct Valuee6e8c0
{
    std::uint64_t unk00[2];  // 00
};

struct Valuee6e920
{
    std::uint64_t unk00[7];  // 00
};

struct Valuee6e980
{
    std::uint64_t unk00[4];  // 00
};

struct Valuee7db30
{
    std::uint64_t unk00[2];  // 00
};

struct Valuee9ebb0
{
    std::uint64_t unk00[4];  // 00
};
