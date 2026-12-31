// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the steps follow InlineStore13ce4d0 (unmapped/support/InlineStore13ce4d0.h) and FixedVector1281c90 (unmapped/support/FixedVector1281c90.h), with the destruction in place as a function of its own.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PairStore14158e0::~PairStore14158e0 and Clear, from FixedVector1281c90 (unmapped/support/FixedVector1281c90.h, this project, CC0-1.0)
// PairStore14158e0, Clear, DestroyInPlace, heap, count, storage, PairVector14158e0, Function14158e0, a_store: GUESS(low) STANDIN
// TextPair12f99b0, HookAllocator1281c90: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <type_traits>
#include <vector>

#include "TextPair1293bc0.h"

using PairVector14158e0 = std::vector<TextPair12f99b0, HookAllocator1281c90<TextPair12f99b0>>;

// noinline: Both store routines call vector::clear out of line at 0x1417160.
extern template void PairVector14158e0::clear() noexcept;  // noexcept: std::vector::clear declaration, callee at 0x1417160
// noinline: Both store routines call the vector destructor out of line at 0x12f9c40.
extern template PairVector14158e0::~vector();     // callee at 0x12f9c40

// Pairs of texts, kept in place while they fit and on the heap otherwise. The merged Owner1416a80_1416a80.h has a view of it.
class PairStore14158e0
{
public:
    ~PairStore14158e0()
    {
        Clear();
    }

    // Destroys all pairs, wherever they are.
    void Clear()
    {
        if (heap.empty()) {
            DestroyInPlace();
        } else {
            heap.clear();
        }
        count = 0;
    }

    // Destroys the pairs that are kept in place and leaves the count as it is.
    void DestroyInPlace();  // callee at 0x1416a80

    PairVector14158e0 heap;   // 00
    std::size_t       count;  // 18
    // guess: room for one; the image does not show here how many fit.
    std::aligned_storage_t<sizeof(TextPair12f99b0), alignof(TextPair12f99b0)> storage[1];  // 20
};
static_assert(offsetof(PairStore14158e0, count) == 0x18, "PairStore14158e0::count offset");
static_assert(offsetof(PairStore14158e0, storage) == 0x20, "PairStore14158e0::storage offset");

void Function14158e0(PairStore14158e0* a_store);  // compared: 0x14158e0
