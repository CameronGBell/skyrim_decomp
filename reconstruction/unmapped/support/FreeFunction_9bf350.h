// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function9bf350, g_heap_9bf350, g_heapState_9bf350, EnsureHeap_cde810, HeapAllocate_cde250, CopyBytes_10c240, FreeBlock_121210, GetHeap_9bf350, RefObj_9bf350, RefPtr_9bf350, Counter_9bf350, CounterPtr_9bf350, ValuePair_9bf350, Entry_9bf350, SmallArray_9bf350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint8_t  g_heap_9bf350[];       // 0x369a810
extern std::uint32_t g_heapState_9bf350;    // 0x369ac98

void  EnsureHeap_cde810(void* a_heap, std::uint32_t* a_state);                                         // callee at 0xcde810
void* HeapAllocate_cde250(void* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
void  CopyBytes_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);    // callee at 0x10c240
void  FreeBlock_121210(void* a_block);                                                                 // callee at 0x121210

inline void* GetHeap_9bf350()
{
    if (g_heapState_9bf350 != 2) {
        EnsureHeap_cde810(g_heap_9bf350, &g_heapState_9bf350);
    }
    return g_heap_9bf350;
}

struct RefObj_9bf350
{
    void AddRef();  // callee at 0x148eeb0
};

struct RefPtr_9bf350
{
    RefPtr_9bf350() = default;

    RefPtr_9bf350(const RefPtr_9bf350& a_other) :
        ptr00(a_other.ptr00)
    {
        if (a_other.ptr00 != nullptr) {
            a_other.ptr00->AddRef();
        }
    }

    RefObj_9bf350* ptr00;  // 00
};
static_assert(sizeof(RefPtr_9bf350) == 0x8, "RefPtr_9bf350 size");

struct Counter_9bf350
{
    // volatile: incremented atomically via _InterlockedIncrement
    volatile long refCount00;  // 00
};

struct CounterPtr_9bf350
{
    CounterPtr_9bf350() = default;

    CounterPtr_9bf350(const CounterPtr_9bf350& a_other) :
        ptr00(a_other.ptr00)
    {
        if (a_other.ptr00 != nullptr) {
            // atomic: retain shared counter object across threads
            _InterlockedIncrement(&a_other.ptr00->refCount00);
        }
    }

    Counter_9bf350* ptr00;  // 00
};
static_assert(sizeof(CounterPtr_9bf350) == 0x8, "CounterPtr_9bf350 size");

struct ValuePair_9bf350
{
    CounterPtr_9bf350 first00;   // 00
    CounterPtr_9bf350 second08;  // 08
};
static_assert(sizeof(ValuePair_9bf350) == 0x10, "ValuePair_9bf350 size");

struct Entry_9bf350
{
    Entry_9bf350() = default;

    Entry_9bf350(const RefPtr_9bf350& a_key, const ValuePair_9bf350& a_value) :
        key00(a_key),
        value08(a_value)
    {}

    RefPtr_9bf350    key00;    // 00
    ValuePair_9bf350 value08;  // 08
};
static_assert(offsetof(Entry_9bf350, value08) == 0x08, "Entry_9bf350::value08 offset");
static_assert(sizeof(Entry_9bf350) == 0x18, "Entry_9bf350 size");

struct SmallArray_9bf350
{
    std::uint32_t size00;      // 00
    std::uint32_t capacity04;  // 04
    union
    {
        Entry_9bf350  inline08;  // 08
        Entry_9bf350* heap08;    // 08
    };
};
static_assert(offsetof(SmallArray_9bf350, capacity04) == 0x04, "SmallArray_9bf350::capacity04 offset");
static_assert(offsetof(SmallArray_9bf350, inline08) == 0x08, "SmallArray_9bf350::inline08 offset");
static_assert(sizeof(SmallArray_9bf350) == 0x20, "SmallArray_9bf350 size");

void Function9bf350(SmallArray_9bf350* a_self, const RefPtr_9bf350& a_key, const ValuePair_9bf350& a_value);
