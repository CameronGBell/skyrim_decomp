// Source exposure: mixed (the pinned image listing; through the merged twin, community headers; through bscore/BSTSmartPointer.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x453540
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSTArray, BSTArray::size, a_start, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::allocator, BSTArray::DestructItems, BSTArray::Remove, RemoveElements_ce0980, a_base, a_data, a_first, a_last, a_stride: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTSmartPointer.h"

// Moves the elements behind a removed run down over it; declared only.
void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last,
                           std::uint32_t a_count, std::uint32_t a_stride);  // compared callee: 0xce0980

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

template <class T, class A>
class BSTArray : public A
{
public:
    // Destroys a_count elements starting at index a_start, leaving the storage in place.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);

    // Erases a_count elements starting at index a_start and closes the gap.
    void Remove(std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x8e3b20

    std::uint32_t size;  // 18
};
static_assert(sizeof(BSTArray<void*, BSScrapArrayAllocator>) == 0x20, "BSTArray size");

template <class T, class A>
inline void BSTArray<T, A>::DestructItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* item = static_cast<T*>(A::data) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        item->~T();
        ++item;
    }
}

template <class T, class A>
void BSTArray<T, A>::Remove(std::uint32_t a_start, std::uint32_t a_count)
{
    const void* const items = A::data;
    if (a_count == size) {
        if (items != nullptr) {
            DestructItems(0, size);
            size = 0;
        }
    } else {
        DestructItems(a_start, a_count);
        RemoveElements_ce0980(&size, A::data, a_start, a_start + a_count, size - a_start - a_count, sizeof(T));
        size -= a_count;
    }
}
