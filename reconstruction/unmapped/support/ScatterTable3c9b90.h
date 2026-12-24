// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through NiPointer.h and BSTScatterTableKernel_12b7770.h, sibling code and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; 0x1079790 and 0x1079900 (ScatterTable1079790.cpp, ScatterTable1079900.cpp) repeat it.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionalRemoveAt, AlwaysMatchExtractValueFunctor: SYMBOLS(tesv-2013-map); members of BSTScatterTableKernel there, with these parameters
// ScatterTable3c9b90, Key3c9b90, Key3c9b90::value, Entry3c9b90, Traits3c9b90, extracted, pSentinel, a_table, a_hash, a_key, a_functor: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, NiPointer: from the included headers, labelled there
// CountedObject3c9b90, refCount: GUESS(low) STANDIN
// DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of NiRefObject there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "NiPointer.h"

// guess: an eight-byte key class with a copy constructor and a destructor of its own; what it identifies is unknown.
class Key3c9b90
{
public:
    Key3c9b90(const Key3c9b90& a_other) : value(a_other.value) {}
    ~Key3c9b90() {}

    std::uint64_t value;  // 00
};

// Compares two keys; the right one is taken by value.
inline bool operator==(const Key3c9b90& a_left, Key3c9b90 a_right)
{
    return a_left.value == a_right.value;
}

// The held type is unknown; it has the layout of NiRefObject. The NiRefObject in gamebryo/nimain/NiPointer.h comes with
// another NiPointer, whose assignment reads the new pointer before the old one; the code here reads the old one first.
class CountedObject3c9b90
{
public:
    virtual ~CountedObject3c9b90();  // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // The count is shared between threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(sizeof(CountedObject3c9b90) == 0x10, "CountedObject3c9b90 size");

using Entry3c9b90 = BSTScatterTableEntry<Key3c9b90, NiPointer<CountedObject3c9b90>, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entry3c9b90) == 0x18, "Entry3c9b90 size");

struct Traits3c9b90
{
    using EntryType = Entry3c9b90;
};

// A hash table whose colliding entries are chained; the last entry of a chain points to pSentinel.
class ScatterTable3c9b90 : public BSTScatterTableKernel<Traits3c9b90>
{
public:
    // Accepts any entry and hands its value to the caller.
    struct AlwaysMatchExtractValueFunctor
    {
        bool operator()(const Key3c9b90&, const NiPointer<CountedObject3c9b90>& a_value) const
        {
            extracted = a_value;
            return true;
        }

        NiPointer<CountedObject3c9b90>& extracted;  // 00
    };

    bool ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key3c9b90& a_key, AlwaysMatchExtractValueFunctor& a_functor);

    EntryType* pSentinel;  // 10
};
static_assert(offsetof(ScatterTable3c9b90, pSentinel) == 0x10, "ScatterTable3c9b90::pSentinel offset");
