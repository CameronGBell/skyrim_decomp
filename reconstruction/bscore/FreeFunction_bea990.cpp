// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original removal with the sift adapted from the merged BinaryHeap9f1520.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbea990 Functionbea990
// Adapted bodies: the sift in Functionbea990 from bscore/BinaryHeap9f1520.cpp (CC0-1.0).
#include "FreeFunction_bea990.h"

// guess: Remove the first matching request and move its replacement down the heap.
bool Functionbea990(RequestHeap_bea990& a_heap, const RequestKey_bea990* const& a_key)
{
    bool found = false;
    for (std::uint32_t i = 0; i < a_heap.count; ++i) {
        if (a_heap.items[i].id == *a_key) {
            if (i == a_heap.count - 1) {
                --a_heap.count;
            } else {
                ExchangeBytes(a_heap.items[i], a_heap.items[a_heap.count - 1]);
                --a_heap.count;
                // Sift the replacement here since only the original position matters to removal.
                std::uint32_t at = i;
                if (at < a_heap.count / 2) {
                    FreeFunction_bea990 item;
                    memcpy_s(&item, sizeof(item), &a_heap.items[at], sizeof(item));
                    while (at < a_heap.count / 2) {
                        std::uint32_t child = 2 * at + 1;
                        if (child < a_heap.count - 1 && HighestFirstbeb640::IsBelow(a_heap.items[child], a_heap.items[child + 1])) {
                            ++child;
                        }
                        if (HighestFirstbeb640::IsBelow(a_heap.items[child], item)) {
                            break;
                        }
                        memcpy_s(&a_heap.items[at], sizeof(item), &a_heap.items[child], sizeof(item));
                        at = child;
                    }
                    if (at != i) {
                        memcpy_s(&a_heap.items[at], sizeof(item), &item, sizeof(item));
                    }
                }
            }
            found = true;
            // Stop the search after the first removal.
            i = a_heap.count;
        }
    }
    return found;
}
