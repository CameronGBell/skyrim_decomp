// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringLength, CopyText, ExpandBy, TextCollector, Add, unk00, text: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t StringLength(const char* a_text);  // callee at 0xaa5a90
char* CopyText(char* a_to, const char* a_from);  // callee at 0xaa5a40
// Adds this many elements and leaves their content to the caller.
template <class T>
inline T* ExpandBy(hkArray<T>& a_array, std::int32_t a_count)
{
    const std::int32_t oldSize = a_array._size;
    const std::int32_t size = oldSize + a_count;
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, size < doubled ? doubled : size, sizeof(T));
    }
    a_array._size += a_count;
    return a_array._data + oldSize;
}

class TextCollector
{
public:
    void Add(const char* a_text);
    std::uint8_t  unk00[0x50];  // 00
    hkArray<char> text;         // 50
};
