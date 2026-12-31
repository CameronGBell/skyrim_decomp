// Source exposure: mixed (the pinned image listing and CrashLogger function boundaries through FixedText1271270.h).
// Code origin: inline text after Element13f49d0.h and the container in FreeFunction_126f130.h.
// SPDX-License-Identifier: CC0-1.0
// TextList126f200, local, clear, storage, heap, count, a_other, i: GUESS(low) STANDIN
// Element13f49d0, GrowthAllocator, Clear, Append: declared and labelled in the included headers
// Adapted bodies: text copy after FreeFunction_12649a0.h, vector declarations after Element144a1d0_126f630.h, clear from FixedVector1281c90.h.
#pragma once

#include "Element13f49d0.h"
#include <new>
#include <type_traits>

inline Element13f49d0::Element13f49d0(const Element13f49d0& a_other)
{
    Clear();
    Append(a_other.data(), a_other.size());
}

// noinline: the vector acquires its new storage at 0x12734c0.
template <>
bool std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Buy(const std::size_t);

// noinline: new entries are copy constructed by 0x12688d0.
template <>
template <>
Element13f49d0* std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Ucopy<Element13f49d0*>(Element13f49d0*, Element13f49d0*, Element13f49d0*);

// noinline: the existing slots are assigned by 0x12649a0.
template <>
Element13f49d0* std::_Copy_unchecked<Element13f49d0*, Element13f49d0*>(Element13f49d0*, Element13f49d0*, Element13f49d0*);

struct TextList126f200
{
    TextList126f200& operator=(const TextList126f200& a_other);

    // Destroy just the elements from the active storage.
    void clear()
    {
        if (heap.empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                local()[i].~Element13f49d0();
            }
        } else {
            heap.clear();
        }
        count = 0;
    }

    Element13f49d0* local() { return reinterpret_cast<Element13f49d0*>(storage); }
    const Element13f49d0* local() const { return reinterpret_cast<const Element13f49d0*>(storage); }

    std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>> heap;  // 00
    std::size_t count;                                                // 18
    // Only the start of the inline storage is known.
    std::aligned_storage_t<sizeof(Element13f49d0), alignof(Element13f49d0)> storage[];
};
static_assert(offsetof(TextList126f200, storage) == 0x20, "inline text offset");
