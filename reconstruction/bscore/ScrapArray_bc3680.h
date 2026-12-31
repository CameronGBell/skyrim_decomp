// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names from the headers of merged units, which draw on community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapStoragebc3680, ElementCountbc3680, ScrapArray_bc3680, heap, data, capacity, size, Free, At, Data, Reserve, Add, kNoRoom, a_room, a_count, a_elementSize, a_item, a_other, a_index, a_allocator, a_place, a_memory: GUESS(low) STANDIN; the engine's scrap array, whose merged header bscore/BSScrapArray.h has no copy constructor and none that makes elements
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// AppendIndex: GUESS(low); the name the merged bscore/BSTArrayAppendBase.h gives 0xce0a20
// Elementbc3680, Elementbd7050, ArrayGroupbc3680, PlainArraybd7050, unk00, unk08: GUESS(low) STANDIN; the size of Elementbd7050 is known, that of Elementbc3680 is not (0xbc3680 only makes empty arrays of it)
// IAllocatorFunctor, BSTArrayAllocatorFunctor: declared in unmapped/represented/BSTArrayReserve.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../unmapped/represented/BSTArrayReserve.h"

// Array storage taken from the thread's scrap heap.
class ScrapStoragebc3680
{
public:
    ScrapStoragebc3680() : heap(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};

class ElementCountbc3680
{
public:
    ElementCountbc3680();   // callee at 0xce0970
    ~ElementCountbc3680();  // callee at 0xce0ca0

    // callee at 0xce09f0
    bool InitialReserve(const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_elementSize);
    // callee at 0xce0a20
    std::uint32_t AppendIndex(const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};

// An array on the scrap heap. The destructor is left out: nothing here uses it.
template <class T>
class ScrapArray_bc3680 : public ScrapStoragebc3680, public ElementCountbc3680
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Starts out empty.
    ScrapArray_bc3680() {}

    // Starts out with a_count new elements and room for a_room.
    ScrapArray_bc3680(std::uint32_t a_room, std::uint32_t a_count)
    {
        size = 0;
        const std::uint32_t room = a_room > a_count ? a_room : a_count;
        if (Reserve(room) && a_count) {
            T* element = Data();
            for (std::uint32_t i = 0; i < a_count; ++i) {
                new (element) T();
                ++element;
            }
            size = a_count;
        }
    }

    // Copies the elements one by one.
    ScrapArray_bc3680(const ScrapArray_bc3680& a_other)
    {
        Reserve(a_other.size);
        // NOTE: original has this test although the loop would not run for an empty array either
        if (a_other.size != 0) {
            const T*       item = a_other.Data();
            const T* const last = item + a_other.size;
            for (; item != last; ++item) {
                Add(*item);
            }
        }
    }

    // The engine's classes bring their own placement form of new, and with it a form of delete for a constructor that fails.
    static void* operator new(std::size_t, void* a_place) { return a_place; }
    static void  operator delete(void* a_memory, void* a_place);  // callee at 0xbc3b40

    T* Data() const { return static_cast<T*>(data); }
    T& At(std::uint32_t a_index) { return Data()[a_index]; }

    // Appends a copy; returns its index, or kNoRoom when the array cannot grow.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AppendIndex(array_reserve::BSTArrayAllocatorFunctor<ScrapStoragebc3680>(*this), capacity, sizeof(T));
        if (index != kNoRoom) {
            T* const element = &At(index);
            *element = a_item;
        }
        return index;
    }

private:
    bool Reserve(std::uint32_t a_room)
    {
        return InitialReserve(array_reserve::BSTArrayAllocatorFunctor<ScrapStoragebc3680>(*this), a_room, sizeof(T));
    }
};

// What the inner arrays of 0xbc3680 hold. guess: nothing in that function shows its size.
struct Elementbc3680
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ScrapArray_bc3680<Elementbc3680>) == 0x20, "the step between two inner arrays");

// An array of arrays.
class ArrayGroupbc3680 : public ScrapArray_bc3680<ScrapArray_bc3680<Elementbc3680>>
{
public:
    ArrayGroupbc3680(std::uint32_t a_room, std::uint32_t a_count);  // compared: 0xbc3680
};

// The element of the array that 0xbd7050 copies.
struct Elementbd7050
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Elementbd7050) == 0x10, "the step between two elements");

class PlainArraybd7050 : public ScrapArray_bc3680<Elementbd7050>
{
public:
    PlainArraybd7050(const PlainArraybd7050& a_other);  // compared: 0xbd7050
};
