// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x62a920 (unmapped/support/FreeFunction_62a920.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Function963d40, PointerArray_963d40, PointerArray_963d40::Find, Compare_963d40, unk00, capacity, unk0C, size, a_array, a_key, a_compare, a_found: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Orders a key against an element: negative, zero or positive.
using Compare_963d40 = std::int32_t (*)(const void* a_key, const void* a_element);

// A sorted array of pointers.
struct PointerArray_963d40
{
    void* const& operator[](std::uint32_t a_index) const { return unk00[a_index]; }

    // Returns the index of the matching element, or the index at which the key would be inserted.
    std::uint32_t Find(void* const& a_key, Compare_963d40 a_compare, bool& a_found) const
    {
        a_found = false;
        std::int32_t low = 0;
        std::uint32_t match = UINT32_MAX;  // no match yet
        if (size == 0)
        {
            return 0;
        }
        std::int32_t high = static_cast<std::int32_t>(size) - 1;
        while (low <= high)
        {
            if (match != UINT32_MAX)
            {
                return match;
            }
            const std::int32_t middle = low + ((high - low) >> 1);
            const std::int32_t order = a_compare(a_key, (*this)[middle]);
            if (order > 0)
            {
                low = middle + 1;
            }
            else if (order < 0)
            {
                high = middle - 1;
            }
            else
            {
                match = middle;
                a_found = true;
            }
        }
        if (match != UINT32_MAX)
        {
            return match;
        }
        return low;
    }

    void** unk00;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t size;  // 10
};
static_assert(offsetof(PointerArray_963d40, size) == 0x10, "size offset");

// Searches a sorted array for a key and reports whether it was found.
std::uint32_t Function963d40(const PointerArray_963d40& a_array, void* const& a_key, Compare_963d40 a_compare, bool& a_found);
