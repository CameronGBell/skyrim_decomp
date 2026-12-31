// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13491f0 Function13491f0
// Adapted bodies: none
// heap, newSize, i: GUESS(low)
#include "FreeFunction_13491f0.h"

// Appends an item to a vector with three inline slots, spilling to heap storage and logging a warning on overflow.
void Function13491f0(FixedVector_13491f0& a_vector, const Item_13491f0& a_value)
{
    Storage_13491f0& heap = a_vector.heap;
    if (heap.first != heap.last) {
        heap.PushBack(a_value);
        a_vector.size = static_cast<std::size_t>(heap.last - heap.first);
        return;
    }

    const std::size_t newSize = a_vector.size + 1;
    if (newSize > 3) {
        if (!IsFiltered_13491f0(g_logCategory_13491f0, 3)) {
            if (IsBuffered_13491f0() && Level_13491f0(g_logCategory_13491f0) <= 3) {
                Record_13491f0(3, g_warningFormat_13491f0, g_warningText_13491f0);
            }
            if (ShouldLog_13491f0(3, g_logCategory_13491f0)) {
                Print_13491f0(3, g_warningFormat_13491f0, g_warningText_13491f0);
            }
        }

        heap.Reserve(newSize);
        for (std::size_t i = 0; i < a_vector.size; ++i) {
            heap.PushBackMove(a_vector.inlineData[i]);
        }
        heap.PushBackSpill_1349430(a_value);
        a_vector.size = static_cast<std::size_t>(heap.last - heap.first);
    } else {
        a_vector.inlineData[newSize - 1].CopyFrom(a_value);
        ++a_vector.size;
    }
}
