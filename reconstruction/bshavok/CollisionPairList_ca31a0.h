// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IndexPair, first, second, ReserveElements, ExpandBy, CollisionPairList, Add, Contains, unk00, pairs: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct IndexPair
{
    std::int32_t first;   // 0
    std::int32_t second;  // 4
};
void ReserveElements(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0
// Makes room for more elements at the end.
template <class T>
inline T* ExpandBy(hkArray<T>& a_array, std::int32_t a_count)
{
    const std::int32_t size = a_array._size;
    const std::int32_t needed = size + a_count;
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < needed) {
        const std::int32_t twice = capacity * 2;
        ReserveElements(g_containerHeapAllocator, &a_array, needed < twice ? twice : needed, sizeof(T));
    }
    a_array._size += a_count;
    return a_array._data + size;
}
class CollisionPairList
{
public:
    void   Add(std::int32_t a_first, std::int32_t a_second);
    hkBool Contains(std::int32_t a_first) const;  // callee at 0xca3270
    std::uint8_t       unk00[0x98];  // 00
    hkArray<IndexPair> pairs;        // 98
};
