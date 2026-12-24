// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original heap sift-down from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53c7c0 Function53c7c0
// CI hash: 0x53c7c0 ?Function53c7c0@@YAXAEAUPointerHeap53c7c0@@IIP6AHPEAPEAX1@Z@Z
// Adapted bodies: none
#include "FreeFunction_53c7c0.h"

// Sifts the element at a_index down a binary heap until no child sorts after it.
void Function53c7c0(PointerHeap53c7c0& a_heap, std::uint32_t a_index, std::uint32_t a_count, Compare53c7c0 a_compare)
{
    void*         value = a_heap.data[a_index];
    std::uint32_t child = a_index * 2 + 1;
    while (child < a_count) {
        const std::uint32_t right = child + 1;
        if (right < a_count && a_compare(&a_heap.data[child], &a_heap.data[right]) < 0) {
            child = right;
        }
        if (a_compare(&a_heap.data[child], &value) < 0) {
            break;
        }
        a_heap.data[a_index] = a_heap.data[child];
        a_index = child;
        child = child * 2 + 1;
    }
    a_heap.data[a_index] = value;
}
