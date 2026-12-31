// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, the sources named there).
// Code origin: original declarations and helpers written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DestructElements, ConstructElements, SetSize, a_data, a_count, a_array, a_size, i: GUESS(low)
// hkbClipGenerator, hkClipTrigger, hkbClipTriggerArray: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <new>

#include "hkArrayResize.h"
#include "hkbClipGenerator_ae8780.h"
#include "hkbClipTriggerArray_add830.h"

// Ends the life of a run of elements, the last one first.
template <class T>
inline void DestructElements(T* a_data, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_data[i].~T();
    }
}

// Makes default elements in memory that holds none yet.
template <class T>
inline void ConstructElements(T* a_data, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        ::new (&a_data[i]) T();
    }
}

// Makes the size a_size; elements that go are destroyed and new ones get the default state.
template <class T>
// forced inline: Havok declares the small helpers of its arrays so, as the merged bshavok/HavokArrayCopy.h has them
__forceinline void SetSize(hkArray<T>& a_array, std::int32_t a_size)
{
    hkArrayResize::Reserve(a_array, a_size);
    DestructElements(a_array._data + a_size, a_array._size - a_size);
    ConstructElements(a_array._data + a_array._size, a_size - a_array._size);
    a_array._size = a_size;
}
