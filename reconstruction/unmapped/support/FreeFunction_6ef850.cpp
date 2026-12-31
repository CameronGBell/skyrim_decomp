// Source exposure: binary-analysis (the pinned image listing; through unmapped/support/FreeFunction_440ba0.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_440ba0.cpp and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function6ef850, adapted from Function440ba0 in reconstruction/unmapped/support/FreeFunction_440ba0.cpp of this repository.
// 0x6ef850 Function6ef850
// CI hash: 0x6ef850 ?Function6ef850@@YAIAEAUPtrArray_6ef850@@P6AHPEAX1@ZII@Z
// Labels are in the header of this unit.
#include "FreeFunction_6ef850.h"

// Partitions a range of the array around the item at a_low using a_compare and returns where that item ends up.
std::uint32_t Function6ef850(PtrArray_6ef850& a_array, CompareFn_440ba0 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    void* const& pivot = a_array[a_low];
    std::uint32_t right = a_high;

    while (left < right) {
        while (left < right && a_compare(a_array[right], pivot) > 0) {
            --right;
        }
        while (left < right && a_compare(a_array[left], pivot) <= 0) {
            ++left;
        }
        if (left < right) {
            void*& lower = a_array[left];
            void*& upper = a_array[right];
            void* const tmp = lower;
            lower = upper;
            upper = tmp;
        }
    }

    void*& first = a_array[a_low];
    void*& end = a_array[right];
    void* const tmp = first;
    first = end;
    end = tmp;
    return right;
}
