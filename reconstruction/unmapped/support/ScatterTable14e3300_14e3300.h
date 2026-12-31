// Source exposure: mixed (community headers, through the merged BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk follows the merged 0x14e3260 (reconstruction/unmapped/support/Function_14e3260.h), whose values need no release.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable14e3300, Object14e3300, refCount, Ref14e3300, ptr, Item14e3300, Entry14e3300, Allocator14e3300, Clear, Deallocate, BeforeDestroy14e4160: GUESS(low)
// key, value, item, next, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries, a_value, a_block, entry, left, object: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A reference-counted object that is deleted through its table when the last reference goes.
class Object14e3300
{
public:
    virtual ~Object14e3300();

    long refCount;  // 08
};

// A counted reference to an object; releasing the last one deletes the object.
struct Ref14e3300
{
    ~Ref14e3300()
    {
        Object14e3300* object = ptr;
        // drops the shared reference count atomically
        if (object != nullptr && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }

    Object14e3300* ptr;  // 00
};

// What the table stores for one name.
struct Item14e3300
{
    BSFixedString key;    // 00
    Ref14e3300    value;  // 08
};

struct Entry14e3300
{
    // The function at 0x14e4160 is empty in the image.
    // noexcept: the merged 0x14e3260 needs it on the same callee, or the destructor gets a state the image does not have.
    void BeforeDestroy14e4160(Ref14e3300* a_value) noexcept;

    Item14e3300         item;  // 00
    const Entry14e3300* next;  // 10; null while the entry is free
};
static_assert(sizeof(Entry14e3300) == 0x18, "Entry14e3300 size");

struct Allocator14e3300
{
    void Deallocate(void* a_block);  // callee at 0xcdfc60
};

// A hash table from names to counted objects.
class ScatterTable14e3300
{
public:
    ~ScatterTable14e3300();  // compared: 0x14e3300

    std::uint32_t       unk00;      // 00
    std::uint32_t       capacity;   // 04
    std::uint32_t       freeCount;  // 08
    std::uint32_t       lastFree;   // 0C
    const Entry14e3300* sentinel;   // 10
    Allocator14e3300*   allocator;  // 18
    Entry14e3300*       entries;    // 20
};
static_assert(offsetof(ScatterTable14e3300, entries) == 0x20, "ScatterTable14e3300::entries offset");
