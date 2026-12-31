// Source exposure: mixed (the pinned image listing; through the merged twin, community headers).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x453540
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArray, BSTArray::size, a_start, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::DestructItems, BSTArray::Remove, RemoveElements_ce0980, a_base, a_data, a_first, a_last, a_stride: GUESS(low)
// Element93cb20, Element93cb20::part00, Element93cb20::part10, Element93cb20::name20, Element93cb20::pairs28, Element93cb20::unk40: GUESS(low)
// Part10d6a0, Part10d6a0::unk00, Name93cb20, Name93cb20::data, Pairs93cb20, Pairs93cb20::unk00: GUESS(low) STANDIN; members destroyed out of line, by their destructors' addresses
#pragma once

#include <cstddef>
#include <cstdint>

// Moves the elements behind a removed run down over it; declared only.
void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last,
                           std::uint32_t a_count, std::uint32_t a_stride);  // compared callee: 0xce0980

class Part10d6a0
{
public:
    ~Part10d6a0();  // compared callee: 0x10d6a0

    std::uint64_t unk00[2];  // 00
};

class Name93cb20
{
public:
    ~Name93cb20();  // compared callee: 0xeb1100

    const char* data;  // 00
};

class Pairs93cb20
{
public:
    ~Pairs93cb20();  // compared callee: 0x93b810

    std::uint64_t unk00[3];  // 00
};

struct Element93cb20
{
    Part10d6a0    part00;       // 00
    Part10d6a0    part10;       // 10
    Name93cb20    name20;       // 20
    Pairs93cb20   pairs28;      // 28
    std::uint8_t  unk40[0x20];  // 40
};
static_assert(offsetof(Element93cb20, pairs28) == 0x28, "Element93cb20::pairs28 offset");
static_assert(sizeof(Element93cb20) == 0x60, "Element93cb20 size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

template <class T, class A>
class BSTArray : public A
{
public:
    // Destroys a_count elements starting at index a_start, leaving the storage in place.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);

    // Erases a_count elements starting at index a_start and closes the gap.
    void Remove(std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x93cb20

    std::uint32_t size;  // 10
};
static_assert(sizeof(BSTArray<Element93cb20, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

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
