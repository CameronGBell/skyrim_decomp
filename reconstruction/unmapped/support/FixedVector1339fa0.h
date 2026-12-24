// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x1347620 (unmapped/support/FixedVector1347620.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// FixedVector1339fa0: CRASHLOGGER_PDB(59818@2026.10.24); an instance of bnet::_impl::FixedVector there
// moveToHeap, local, heap, count, storage, Item1339fa0, a_capacity: GUESS(low); the item type is unknown
#pragma once

#include <cstddef>
#include <type_traits>
#include <vector>

struct Item1339fa0;

// Keeps a few elements in place and moves them to the heap when more are added.
class FixedVector1339fa0
{
public:
    void moveToHeap(std::size_t a_capacity);  // compared: 0x1339fa0

    Item1339fa0** local()
    {
        return reinterpret_cast<Item1339fa0**>(storage);
    }

    // guess: the default allocator stands in for the original one, which uses the shared allocation functions.
    std::vector<Item1339fa0*> heap;  // 00
    std::size_t count;            // 18
    // guess: room for one element; the real number is unknown.
    std::aligned_storage_t<sizeof(Item1339fa0*), alignof(Item1339fa0*)> storage[1];  // 20
};
static_assert(offsetof(FixedVector1339fa0, count) == 0x18, "FixedVector1339fa0::count offset");
static_assert(offsetof(FixedVector1339fa0, storage) == 0x20, "FixedVector1339fa0::storage offset");
