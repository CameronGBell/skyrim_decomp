// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction from the pinned image, adapting local array cleanup in bshavok/LocalArrayOwner_adb640 (CC0-1.0).
// ArrayPair_ad1920, OwnedArray_ad1920, LocalArray_ad1920, data, size, capacityAndFlags, localMemory, initialCapacity, first, second, ItemA_ad1920, ItemB_ad1920, ClearAndDeallocate: GUESS(low) STANDIN; names inferred from use, only accessed fields modelled
#pragma once

#include "../../bshavok/LocalArrayOwner_adb640.h"

template <class T>
struct OwnedArray_ad1920
{
    T* data;                         // 00
    std::int32_t size;               // 08
    std::uint32_t capacityAndFlags;  // 0C

    // Free an owned heap buffer.
    void ClearAndDeallocate(HeapAllocator_adb640& a_allocator)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            a_allocator.BufFree(data, static_cast<int>(capacityAndFlags & 0x3FFFFFFFU) * sizeof(*data));
        }
        data = nullptr;
        capacityAndFlags = 0x80000000U;
    }
};

template <class T>
struct LocalArray_ad1920 : OwnedArray_ad1920<T>
{
    T* localMemory;            // 10
    std::int32_t initialCapacity;    // 18
};

struct ItemA_ad1920;
struct ItemB_ad1920;

struct ArrayPair_ad1920
{
    LocalArray_ad1920<ItemA_ad1920*> first;   // 00
    LocalArray_ad1920<ItemB_ad1920*> second;  // 20

    ~ArrayPair_ad1920();
};
