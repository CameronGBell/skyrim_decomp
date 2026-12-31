// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and sibling-build symbol names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing.
// hkCpuJobThreadPool: EXE_RTTI STANDIN; only what this function needs is declared
// WorkerThread, workerThreads, semaphore, numThreads: GUESS(low); as in the merged hkSemaphore_10e4ee0.h
// GetTimerData, hkTimerData, streamBegin, streamEnd, timerData, ExpandOne, AppendUnchecked, a_count, first, a_timerDataOut, a_allocator, a_array, unk18, unk000, unk2F8: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkArrayUtil.h"

// Where the timer records of one thread begin and end.
struct hkTimerData
{
    const char* streamBegin;  // 00
    const char* streamEnd;    // 08
};

// Adds elements without a value at the end of an array that has room for them, and gives the first one.
template <class T>
inline T* AppendUnchecked(hkArray<T>& a_array, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        new (a_array._data + a_array._size + i) T;
    }
    T* const first = a_array._data + a_array._size;
    a_array._size += a_count;
    return first;
}

// Adds one element without a value at the end. A full array grows first.
template <class T>
inline T& ExpandOne(hkArray<T>& a_array, hkMemoryAllocator& a_allocator)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(a_allocator, &a_array, sizeof(T));
    }
    return *AppendUnchecked(a_array, 1);
}

struct WorkerThread
{
    void*         semaphore;  // 00
    hkTimerData   timerData;  // 08
    std::uint64_t unk18[5];   // 18
};
static_assert(sizeof(WorkerThread) == 0x40, "WorkerThread size");

// Partial view; the merged hkSemaphore_10e4ee0.h declares the same class without the timer data.
class hkCpuJobThreadPool
{
public:
    void GetTimerData(hkArray<hkTimerData>& a_timerDataOut, hkMemoryAllocator& a_allocator);  // virtual, slot 08; compared: 0x10e4fd0

    std::uint64_t unk000[7];          // 000
    WorkerThread  workerThreads[11];  // 038
    std::uint64_t unk2F8[5];          // 2F8
    std::int32_t  numThreads;         // 320
};
static_assert(offsetof(hkCpuJobThreadPool, workerThreads) == 0x38, "workerThreads offset");
static_assert(offsetof(hkCpuJobThreadPool, numThreads) == 0x320, "numThreads offset");
