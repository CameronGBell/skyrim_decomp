// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows 0x4de970 (FreeFunction_4de970.cpp).
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ~BSTScatterTableBase: SYMBOLS(tesv-2013-map); the map has destructors of that class, and ScatterTablea54850 stands for one instance
// ScatterTablea54850, TableStoragea54850, Entrya54850, Traitsa54850, Discard_9b1840, DestroyEntries, Free, Release, storage, pSentinel, pTable, unk18: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BSTSmartPointer, CountedObject, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/MemoryManager.h"

// guess: the key is an eight-byte value; this function never reads it.
using Entrya54850 = BSTScatterTableEntry<std::uint64_t, BSTSmartPointer<CountedObject>, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entrya54850) == 0x18, "Entrya54850 size");

struct Traitsa54850
{
    using EntryType = Entrya54850;
};

// Called for each entry before it goes away. The body at 0x9b1840 is empty, but its caller passes the key and the value;
// the merged Leaf9b1840::Invoke declares no parameters.
// noexcept: the body at 0x9b1840 is empty and cannot throw; the target's exception data opens no entry at this call, its first one is the later allocator setup.
void Discard_9b1840(std::uint64_t* a_key, BSTSmartPointer<CountedObject>* a_value) noexcept;

// The block of entries a table owns.
class TableStoragea54850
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
    Entrya54850* pTable;  // 20 in the table
};

// A hash table whose entries sit in one block; a null pNext marks an unused entry.
class ScatterTablea54850 : public BSTScatterTableKernel<Traitsa54850>
{
public:
    ~ScatterTablea54850();

    void DestroyEntries(EntryType* a_table);

    EntryType* pSentinel;            // 10
    TableStoragea54850 storage;  // 18
};
static_assert(sizeof(ScatterTablea54850) == 0x28, "ScatterTablea54850 size");
static_assert(offsetof(ScatterTablea54850, storage) == 0x18, "ScatterTablea54850::storage offset");
