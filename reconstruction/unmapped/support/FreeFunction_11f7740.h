// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows 0x4de970 (FreeFunction_4de970.cpp).
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ~BSTScatterTableBase: SYMBOLS(tesv-2013-map); the map has destructors of that class, and ScatterTable11f7740 stands for one instance
// ScatterTable11f7740, TableStorage11f7740, Entry11f7740, Traits11f7740, Discard_11f7ea0, DestroyEntries, Free, Release, storage, pSentinel, pTable, unk18: GUESS(low)
// CountedObject11f7740, CountedObject11f7740::DecRef, refCount, unk08: GUESS(low) STANDIN; the type of the held objects is unknown
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BSTSmartPointer, CountedObject, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/MemoryManager.h"

// A shared object with a virtual destructor. CountedObject in BSTSmartPointer.h keeps its count at 08, this one at 28.
class CountedObject11f7740
{
public:
    virtual ~CountedObject11f7740();  // 00

    std::uint32_t DecRef()
    {
        // The count is shared between threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    std::uint8_t unk08[0x20];  // 08
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;    // 28
};
static_assert(offsetof(CountedObject11f7740, refCount) == 0x28, "CountedObject11f7740::refCount offset");

// guess: the key is an eight-byte value; this function never reads it.
using Entry11f7740 = BSTScatterTableEntry<std::uint64_t, BSTSmartPointer<CountedObject11f7740>, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entry11f7740) == 0x18, "Entry11f7740 size");

struct Traits11f7740
{
    using EntryType = Entry11f7740;
};

// Called for each entry before it goes away. The body at 0x11f7ea0 is empty, but its caller passes the key and the value;
// the merged Leaf11f7ea0::Invoke declares no parameters.
// noexcept: the body at 0x11f7ea0 is empty and cannot throw; the target's exception data opens no entry at this call, its first one is the later allocator setup.
void Discard_11f7ea0(std::uint64_t* a_key, BSTSmartPointer<CountedObject11f7740>* a_value) noexcept;

// The block of entries a table owns.
class TableStorage11f7740
{
public:
    // Gives the block back and forgets it.
    void Free()
    {
        Release(pTable);
        pTable = nullptr;
    }

    static void Release(void* a_block)
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }

    std::uint64_t unk18;      // 18 in the table
    Entry11f7740* pTable;  // 20 in the table
};

// A hash table whose entries sit in one block; a null pNext marks an unused entry.
class ScatterTable11f7740 : public BSTScatterTableKernel<Traits11f7740>
{
public:
    ~ScatterTable11f7740();

    void DestroyEntries(EntryType* a_table);

    EntryType* pSentinel;            // 10
    TableStorage11f7740 storage;  // 18
};
static_assert(sizeof(ScatterTable11f7740) == 0x28, "ScatterTable11f7740 size");
static_assert(offsetof(ScatterTable11f7740, storage) == 0x18, "ScatterTable11f7740::storage offset");
