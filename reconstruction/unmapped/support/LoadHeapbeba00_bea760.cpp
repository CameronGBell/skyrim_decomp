// Source exposure: mixed (the pinned image listing and community and symbol declarations through the included headers).
// Code origin: adapted from the merged bscore/FreeFunction_bea990.cpp, the same removal by another test.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbea760 LoadHeapbeba00::RemoveFinished
// Adapted bodies: RemoveFinished from bscore/FreeFunction_bea990.cpp and its sift from bscore/BinaryHeap9f1520.cpp (CC0-1.0).
#include "LoadHeapbeba00_bea760.h"

#include "bscore/BinaryHeap9f1520.h"

// guess: Remove the first load that has finished and move its replacement down the heap.
// NOTE: original moves the replacement only down, so one with a higher priority than its parent stays below it.
bool LoadHeapbeba00::RemoveFinished(const FinishedCollector_bea760& a_collector)
{
    bool found = false;
    for (std::uint32_t i = 0; i < size.count; ++i) {
        const Loadbeba00* const entries = items;
        const std::size_t index = i;
        if (a_collector(entries[index])) {
            if (i == size.count - 1) {
                DestroyItems(size.count - 1, 1);
                --size.count;
            } else {
                std::uint64_t buffer[sizeof(Loadbeba00) / sizeof(std::uint64_t)];
                SwapItems(&items[i], &items[size.count - 1], buffer, sizeof(Loadbeba00));
                DestroyItems(size.count - 1, 1);
                --size.count;
                // Move children with higher or equal priority up into the vacant position.
                std::uint32_t at = i;
                if (at < size.count / 2) {
                    // The moving entry is held as plain data, so its reference count is left alone.
                    Itembeb790 item;
                    memcpy_s(&item, sizeof(item), &items[at], sizeof(item));
                    while (at < size.count / 2) {
                        std::uint32_t child = 2 * at + 1;
                        if (child < size.count - 1 && items[child].priority < items[child + 1].priority) {
                            ++child;
                        }
                        if (items[child].priority < item.key) {
                            break;
                        }
                        memcpy_s(&items[at], sizeof(item), &items[child], sizeof(item));
                        at = child;
                    }
                    if (at != i) {
                        memcpy_s(&items[at], sizeof(item), &item, sizeof(item));
                    }
                }
            }
            // Stop the search after the first removal.
            i = size.count;
            found = true;
        }
    }
    return found;
}
