// Source exposure: mixed (function names from the CrashLogger PDB table through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function follows the merged FreeFunction_1399470 (0x1399470), which makes a request of another kind.
// SPDX-License-Identifier: CC0-1.0
// Owner1398c10, ItemList139c330, first, owner, unk0008, lock, items, PushBack, Queue, Run, MakeResult1418040: GUESS(low) STANDIN; the owner class is not identified
// a_target, a_unk08, a_factory, a_item, a_owner, a_counter: GUESS(low); as in the merged FreeFunction_1399470.h
// Result1399470, Item1399470, CounterRef1399470, ElementOwner1399470, Target1399470, Factory1399470: from FreeFunction_1399470.h, labelled there
// Lock13821d0, LockGuard_12f9b10: from FreeFunction_12fb5d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "FreeFunction_12fb5d0.h"
#include "FreeFunction_1399470.h"

// The merged FreeFunction_1418040.h has the body and shows the counter as a plain pointer.
Result1399470 MakeResult1418040(std::shared_ptr<StdElement139cb90> a_owner, CounterRef1399470 a_counter);  // callee at 0x1418040

// The items that wait. The merged Element139c330.cpp has the function as the push_back of a vector with room for a few items in place.
struct ItemList139c330
{
    void PushBack(Item1399470&& a_item);  // callee at 0x139c330

    Item1399470* first;  // 00
};

// Makes requests to the client and keeps their items in a list of its own.
struct Owner1398c10
{
    // Puts an item in the list while holding the lock.
    void Queue(Item1399470 a_item)
    {
        LockGuard_12f9b10 guard(&lock);
        items.PushBack(std::move(a_item));
    }

    Result1399470 Run(
        std::shared_ptr<Target1399470> a_target,
        const std::uint64_t&           a_unk08,
        Factory1399470*                a_factory);  // compared: 0x1398c10

    ElementOwner1399470* owner;            // 0000
    std::uint8_t         unk0008[0x1350];  // 0008
    Lock13821d0          lock;             // 1358
    ItemList139c330      items;            // 1360
};
static_assert(offsetof(Owner1398c10, lock) == 0x1358, "Owner1398c10::lock offset");
static_assert(offsetof(Owner1398c10, items) == 0x1360, "Owner1398c10::items offset");
