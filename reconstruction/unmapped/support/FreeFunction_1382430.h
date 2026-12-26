// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Job_1382430, FixedVector_1382430, ClearInline_1382b50, PrimaryBase_1382430: GUESS(low)
// SecondaryBase_1382430, Composite_1382430: GUESS(low)
// bnet::UniquePtr, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "StdAllocator.h"
#include "UniquePtr.h"

class Job_1382430;
class FixedVector_1382430;

void ClearInline_1382b50(FixedVector_1382430* a_self);  // callee at 0x1382b50

class FixedVector_1382430
{
public:
    using ItemPtr = bnet::UniquePtr<Job_1382430>;

    FixedVector_1382430() : heap(), count(0) {}

    // noexcept: unwind table terminates on exceptions in the move constructor
    FixedVector_1382430(FixedVector_1382430&& a_other) noexcept : heap(), count(0)
    {
        *this = std::move(a_other);
    }

    FixedVector_1382430& operator=(FixedVector_1382430&& a_other)
    {
        if (heap.empty()) {
            ClearInline_1382b50(this);
        } else {
            heap.clear();
        }
        count = 0;

        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                new (&local()[i]) ItemPtr(std::move(a_other.local()[i]));
            }
            count = a_other.count;
            if (a_other.heap.empty()) {
                ClearInline_1382b50(&a_other);
            } else {
                a_other.heap.clear();
            }
            a_other.count = 0;
        } else {
            heap          = std::move(a_other.heap);
            count         = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    ItemPtr* local() { return reinterpret_cast<ItemPtr*>(storage); }

    std::vector<ItemPtr, bnet::impl::StdAllocator<ItemPtr>> heap;         // 00
    std::size_t                                             count;        // 18
    std::aligned_storage_t<sizeof(ItemPtr), alignof(ItemPtr)> storage[10];  // 20
};
static_assert(offsetof(FixedVector_1382430, count) == 0x18, "FixedVector_1382430::count offset");
static_assert(offsetof(FixedVector_1382430, storage) == 0x20, "FixedVector_1382430::storage offset");
static_assert(sizeof(FixedVector_1382430) == 0xC0, "FixedVector_1382430 size");

class PrimaryBase_1382430
{
public:
    PrimaryBase_1382430() : unk08(0), flags10(0) {}
    virtual ~PrimaryBase_1382430();

    std::uint64_t unk08;    // 08
    std::uint16_t flags10;  // 10
};
static_assert(sizeof(PrimaryBase_1382430) == 0x18, "PrimaryBase_1382430 size");

class SecondaryBase_1382430
{
public:
    virtual ~SecondaryBase_1382430();
};
static_assert(sizeof(SecondaryBase_1382430) == 0x08, "SecondaryBase_1382430 size");

class Composite_1382430 : public PrimaryBase_1382430, public SecondaryBase_1382430
{
public:
    explicit Composite_1382430(FixedVector_1382430&& a_children);  // compared: 0x1382430

    FixedVector_1382430 children;  // 20
};
static_assert(offsetof(Composite_1382430, children) == 0x20, "Composite_1382430::children offset");
static_assert(sizeof(Composite_1382430) == 0xE0, "Composite_1382430 size");
