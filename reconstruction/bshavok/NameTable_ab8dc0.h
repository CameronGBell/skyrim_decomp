// Source exposure: mixed (the pinned image listing; through hkMapBase_aa6bf0.h and hkArray.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameTable_ab8dc0, Add, starts, text, unk00, a_key, a_text, a_count: GUESS(low); offsets and sizes are from the listing
// hkString: GUESS(low) STANDIN; declared here because the two merged headers of these callees define the class twice
// ExpandBy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkMapBase_aa6bf0.h"

// noinline: the map's insert and look-up are calls in the image, as the merged instantiations are.
extern template int           PointerValueMap::insert(hkMemoryAllocator& a_alloc, std::uint64_t a_key, std::uint64_t a_value);
extern template std::uint64_t PointerValueMap::getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;

class hkString
{
public:
    static void        Functionaa5a40(char* a_to, const char* a_from);  // callee at 0xaa5a40
    static std::size_t Functionaa5a90(const char* a_text);              // callee at 0xaa5a90
};

// Adds this many elements and leaves their content to the caller. The array at least doubles when it has to grow.
static inline char* ExpandBy(hkArray<char>& a_array, std::int32_t a_count)
{
    const std::int32_t oldSize = a_array._size;
    const std::int32_t size = a_array._size + a_count;
    const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < size) {
        std::int32_t       newCapacity = size;
        const std::int32_t doubled = capacity * 2;
        if (newCapacity < doubled) {
            newCapacity = doubled;
        }
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, newCapacity, sizeof(char));
    }
    a_array._size += a_count;
    return a_array._data + oldSize;
}

// Keeps one copy of the name of each object, and where it starts.
class NameTable_ab8dc0
{
public:
    void Add(const void* a_key, const char* a_text);  // compared: 0xab8dc0

    std::uint8_t    unk00[0xE8];  // 00
    PointerValueMap starts;      // E8
    hkArray<char>   text;         // F8
};
static_assert(offsetof(NameTable_ab8dc0, starts) == 0xE8, "NameTable_ab8dc0::starts");
static_assert(offsetof(NameTable_ab8dc0, text) == 0xF8, "NameTable_ab8dc0::text");
