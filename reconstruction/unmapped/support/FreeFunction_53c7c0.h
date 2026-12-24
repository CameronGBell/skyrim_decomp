// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original heap sift-down from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerHeap53c7c0, data, Compare53c7c0, Function53c7c0, a_heap, a_index, a_count, a_compare: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The part of an array the heap sorting needs: a pointer to its elements.
struct PointerHeap53c7c0
{
    void** data;  // 00
};

// Orders two elements; negative when the first sorts before the second.
using Compare53c7c0 = std::int32_t (*)(void** a_lhs, void** a_rhs);

void Function53c7c0(PointerHeap53c7c0& a_heap, std::uint32_t a_index, std::uint32_t a_count, Compare53c7c0 a_compare);  // compared: 0x53c7c0
