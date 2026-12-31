// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSIdleCollection, idleCount, idles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSIdleCollection::CollectUsableIdles, a_actor, a_target, a_out, flags, count: GUESS(low)
// BSScrapArrayAllocator, allocator, data, capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTArray.h, which has no growth step
// TESIdleForm, IdleActor_1d81c0, BSTArray, BSTArrayAllocatorFunctor: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"
#include "unmapped/support/IdleList_1d81c0.h"

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return data; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity; }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The idles that one form offers.
class BGSIdleCollection
{
public:
    std::int32_t CollectUsableIdles(TESObjectREFR* a_actor, TESObjectREFR* a_target,
        BSTArray<TESIdleForm*, BSScrapArrayAllocator>* a_out);  // compared: 0x1d82b0

    std::uint64_t unk00;      // 00
    std::uint8_t  flags;      // 08
    std::uint8_t  idleCount;  // 09
    TESIdleForm** idles;      // 10
};
static_assert(offsetof(BGSIdleCollection, idles) == 0x10, "BGSIdleCollection::idles offset");
