// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetWithDefault, Insert, FindKey, RemoveAt, Remove, elements, numElements, hashModulus, KeyOf: GUESS(low); offsets and sizes are from the listing
// hkPointerMap: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Finds a value by a key of 64 bits.
class hkPointerMap
{
public:
    // Starts empty.
    hkPointerMap() :
        elements(nullptr),
        numElements(0),
        hashModulus(-1)
    {}

    // Not counted, so the block does not remember its size; the result may be null.
    static void* operator new(std::size_t a_size) throw()
    {
        return GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    std::uint64_t GetWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;                // callee at 0xaa6960
    void          Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60
    std::uint64_t FindKey(std::uint64_t a_key) const;                                                // callee at 0xaa6700
    void          RemoveAt(std::uint64_t a_place);                                                   // callee at 0xaa6bf0
    void          Remove(std::uint64_t a_key);                                                       // callee at 0xaa6bb0

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C
};

// The key of an object is its address.
inline std::uint64_t KeyOf(const void* a_pointer)
{
    return reinterpret_cast<std::uint64_t>(a_pointer);
}
