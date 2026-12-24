// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; 0xa54850 and 0x11f7740 (FreeFunction_a54850.cpp, FreeFunction_11f7740.cpp) repeat it.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ~BSTScatterTableBase: SYMBOLS(tesv-2013-map); the map has destructors of that class, and ScatterTable4de970 stands for one instance
// ScatterTable4de970, TableStorage4de970, Entry4de970, Traits4de970, Discard_4df900, DestroyEntries, Free, Release, storage, pSentinel, pTable, unk18: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BSTSmartPointer, CountedObject, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/MemoryManager.h"

// guess: the key is an eight-byte value; this function never reads it.
using Entry4de970 = BSTScatterTableEntry<std::uint64_t, BSTSmartPointer<CountedObject>, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entry4de970) == 0x18, "Entry4de970 size");

struct Traits4de970
{
    using EntryType = Entry4de970;
};

// Called for each entry before it goes away. The body at 0x4df900 is empty, but its caller passes the key and the value;
// the merged Leaf4df900::Invoke declares no parameters.
// noexcept: the body at 0x4df900 is empty and cannot throw; the target's exception data opens no entry at this call, its first one is the later allocator setup.
void Discard_4df900(std::uint64_t* a_key, BSTSmartPointer<CountedObject>* a_value) noexcept;

// The block of entries a table owns.
class TableStorage4de970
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
    Entry4de970* pTable;  // 20 in the table
};

// A hash table whose entries sit in one block; a null pNext marks an unused entry.
// Pathing_4d6d20.h declares this destructor as that of Part4de970, which has only the first word of the table.
class ScatterTable4de970 : public BSTScatterTableKernel<Traits4de970>
{
public:
    ~ScatterTable4de970();

    void DestroyEntries(EntryType* a_table);

    EntryType* pSentinel;            // 10
    TableStorage4de970 storage;  // 18
};
static_assert(sizeof(ScatterTable4de970) == 0x28, "ScatterTable4de970 size");
static_assert(offsetof(ScatterTable4de970, storage) == 0x18, "ScatterTable4de970::storage offset");
