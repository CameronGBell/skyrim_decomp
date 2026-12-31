// Source exposure: mixed (community headers; sibling sources; the pinned image listing; type names of the executable through the included headers).
// Code origin: declarations after the community headers; the start of the storage comes from the pinned image listing, the accessors of the array from the first file below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArray::data and BSTSmallArray::operator[] (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_6_f4.cpp:132 (BSTSmallArray::data)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080c450.cpp:277 resembles BSTSmallArray::data (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::capacity, heap, local, BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for all units
// data, auiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kLocal, Count, N, QAllocSize, HasStorage, Deallocate, Clear, Add, a_item, index: GUESS(low); kLocal as in the merged BSTSmallArray_670c60.h, most of the others as in BSTArray_3ac6e0.h
// BSTArrayBase: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:387 resembles BSTSmallArray::Clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "BSTArray_3ac6e0.h"

// The storage of a small array: room for N bytes in the object, or a heap block when they are not enough.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    // The bit of the capacity that is set while the elements are kept in the object.
    static constexpr std::uint32_t kLocal = 0x80000000;

    // Starts with the room in the object.
    BSTSmallArrayHeapAllocator() : capacity(static_cast<std::int32_t>(kLocal)) {}

    // Gives a block of its own back; the elements are kept in the object again.
    void Deallocate();  // callee at 0xce2900 for 0x28 bytes

    // How many elements the storage holds.
    std::uint32_t QAllocSize() const { return capacity & ~kLocal; }
    // Whether there is any storage; a negative capacity means that it is the room in the object.
    bool HasStorage() const { return capacity < 0 || heap; }

    std::int32_t capacity;  // 00
    union
    {
        void* heap;      // 08
        char  local[N];  // 08
    };
};

// An array with room for a few elements of its own. Partial view: what makes and destroys the elements is left out.
template <class T, std::uint32_t Count = 1>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // The elements, wherever they are kept.
    const T* data() const { return (this->capacity & this->kLocal) ? reinterpret_cast<const T*>(this->local) : static_cast<const T*>(this->heap); }
    // The element at a position.
    const T& operator[](std::uint32_t auiIndex) const { return data()[auiIndex]; }

    // Gives the storage back. The elements are not destroyed one by one, so this is for plain values.
    void Clear()
    {
        if (this->HasStorage()) {
            this->Deallocate();
            size = 0;
        }
    }

    // Appends a copy of an element.
    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(
            array_reserve::BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<sizeof(T) * Count>>(*this), this->QAllocSize(), sizeof(T));
        new (const_cast<T*>(data()) + index) T(a_item);
    }
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x18, "BSTSmallArray size");
