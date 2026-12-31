// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing; uses Cleanup_1382b50.h and StdAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// FixedVector_13825b0, Base0_13825b0, Base1_13825b0, Derived_13825b0, RunAll_1382b50, Slot0, clear, heap, count, storage, unk08, unk10, list: GUESS(low) STANDIN
// Cleanup, bnet::impl::StdAllocator: from included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "Cleanup_1382b50.h"
#include "StdAllocator.h"

// Inline-plus-heap cleanup list mirroring FixedVector1281c90.
class FixedVector_13825b0
{
public:
    // Clears all stored cleanups before tearing down the heap vector.
    ~FixedVector_13825b0()
    {
        clear();
    }

    // Runs either the inline cleanup array or the heap vector's clear, then zeroes the element count.
    void clear()
    {
        if (heap.empty()) {
            RunAll_1382b50();
        } else {
            heap.clear();
        }
        count = 0;
    }

    // Destroys every inline cleanup slot (callee at 0x1382b50).
    void RunAll_1382b50();

    std::vector<Cleanup, bnet::impl::StdAllocator<Cleanup>>   heap;        // 00
    std::size_t                                               count;       // 18
    std::aligned_storage_t<sizeof(Cleanup), alignof(Cleanup)> storage[1];  // 20
};
static_assert(offsetof(FixedVector_13825b0, count) == 0x18, "FixedVector_13825b0::count offset");
static_assert(offsetof(FixedVector_13825b0, storage) == 0x20, "FixedVector_13825b0::storage offset");

class Base0_13825b0
{
public:
    // Restores the primary base vtable on teardown.
    virtual ~Base0_13825b0() {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Base1_13825b0
{
public:
    // Secondary interface virtual slot.
    virtual void Slot0();
};

class Derived_13825b0 : public Base0_13825b0, public Base1_13825b0
{
public:
    ~Derived_13825b0() override;  // compared: 0x13825b0

    FixedVector_13825b0 list;  // 20
};
static_assert(offsetof(Derived_13825b0, list) == 0x20, "Derived_13825b0::list offset");
