// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1495ca0 Function1495ca0
// Adapted bodies: none.
#include "FreeFunction_1495ca0.h"

// Sorts named entries in place by case-insensitive key order using quicksort.
void Function1495ca0(void* a_context, Entry_1495ca0* a_items, std::uint32_t a_count)
{
    if (a_count == 2u) {
        if (_stricmp(a_items[0].name.data, a_items[1].name.data) > 0) {
            Swap_14953e0(a_items[0], a_items[1]);
        }
        return;
    }

    const std::uint32_t midIdx = a_count / 2u;
    Entry_1495ca0* mid = &a_items[midIdx];
    const char* pivot = mid->name.data;
    Swap_14953e0(a_items[0], *mid);

    Entry_1495ca0* left = a_items + 1;
    Entry_1495ca0* right = (a_items - 1) + a_count;
    for (;;) {
        while (_stricmp(pivot, right->name.data) < 0) {
            --right;
        }
        while (left < right && _stricmp(pivot, left->name.data) > 0) {
            ++left;
        }
        if (left >= right) {
            break;
        }
        Entry_1495ca0 kept(*right);
        *right = *left;
        *left = kept;
    }

    Swap_14953e0(a_items[0], *right);

    const std::uint32_t leftCount = static_cast<std::uint32_t>(right - a_items);
    if (leftCount >= 2u) {
        Function1495ca0(a_context, a_items, leftCount);
    }
    const std::uint32_t rem = a_count - leftCount;
    if (rem > 2u) {
        Function1495ca0(a_context, a_items + leftCount + 1u, rem - 1u);
    }
}
