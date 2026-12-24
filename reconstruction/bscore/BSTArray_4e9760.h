// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information).
// Code origin: the BSTArray::Add template and the heap allocator are reused from reconstruction/bscore/BSTArray_3aa130.h (adapted there from the sibling); the scrap allocator declaration is reconstruction/bscore/BSScrapArrayAllocator.h; the element stand-ins and the scrap functor declaration are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// Allocate, Reallocate, Deallocate: GUESS(low); the names are those of reconstruction/bscore/BSTArray_3aa130.h
// Add: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: EXE_RTTI
// pAllocator, QBuffer, QAllocSize: GUESS(low); the names are those of reconstruction/bscore/BSTArray_3aa130.h
// Element4e9760, Triple4e9760, Element4e5d10, unk00, unk04, unk08, unk0C, unk10, a_other: STANDIN GUESS(low); only the sizes and the copied fields are known
// a_allocator, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSScrapArrayAllocator.h"
#include "BSTArray_3aa130.h"

// Forwards the growth step's calls to a scratch-heap allocator; the calls are defined elsewhere in the game.
template <>
struct BSTArrayAllocatorFunctor<BSScrapArrayAllocator> : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator the calls go to.
    BSTArrayAllocatorFunctor(BSScrapArrayAllocator* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    // Releases nothing of its own.
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    BSScrapArrayAllocator* pAllocator;  // 08
};

// An array in scratch-heap storage.
template <class T>
class BSTArray<T, BSScrapArrayAllocator> : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // The elements.
    void* QBuffer() { return _data; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return _capacity; }

    // Appends a copy of a_arg; returns its index, or 0xFFFFFFFF when there is no room.
    template <class U>
    std::uint32_t Add(U a_arg)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* item = static_cast<T*>(QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }
};

// Three words that are copied one at a time.
struct Triple4e9760
{
    // Copies the three words in order.
    Triple4e9760(const Triple4e9760& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// The 0x20-byte elements of two of the arrays.
struct Element4e9760
{
    // Copies the fields one by one; the padding is left alone.
    Element4e9760(const Element4e9760& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08),
        unk10(a_other.unk10)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint32_t unk0C;  // 0C; not copied
    Triple4e9760  unk10;  // 10
};
static_assert(sizeof(Element4e9760) == 0x20, "Element4e9760 size");

// The 0x18-byte elements of the third array.
struct Element4e5d10
{
    float unk00[6];  // 00
};
static_assert(sizeof(Element4e5d10) == 0x18, "Element4e5d10 size");
