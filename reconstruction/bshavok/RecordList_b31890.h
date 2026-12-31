// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyItems, PushBackCopy, Record, unk00, unk08, unk10, unk18, RecordList, Add, records: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Copies elements to other places.
template <class T>
inline void CopyItems(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        a_to[i] = a_from[i];
    }
}
// Adds a copy of an element at the end.
template <class T>
inline void PushBackCopy(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &a_array, sizeof(T));
    }
    CopyItems(a_array._data + a_array._size, &a_element, 1);
    a_array._size++;
}
struct Record
{
    std::int32_t unk00;  // 00
    void*        unk08;  // 08
    void*        unk10;  // 10
    std::int32_t unk18;  // 18
};
class RecordList
{
public:
    void Add(std::int32_t a_unk1, void* a_unk2, void* a_unk3, std::int32_t a_unk4);
    std::uint8_t    unk00[0x10];  // 00
    hkArray<Record> records;      // 10
};
