// Source exposure: mixed (the pinned image listing; the accepted headers bscore/FreeFunction_14952c0.h, whose layout of a script state is labelled there, and Sorter14961d0.h).
// Code origin: adapted from the accepted unit of 0x1495ca0 (unmapped/support/FreeFunction_1495ca0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1495940 Sorter14961d0::SortRange_1495940
// CI hash: 0x1495940 ?SortRange_1495940@Sorter14961d0@@QEAAXPEAUItem14961d0@@I@Z
// Labels: Sorter14961d0_1495940.h.
// Adapted bodies: Sorter14961d0::SortRange_1495940 from the accepted unmapped/support/FreeFunction_1495ca0.cpp (0x1495ca0).
#include "Sorter14961d0_1495940.h"

// Sorts at least two items in place by their names, ignoring case, with quicksort.
void Sorter14961d0::SortRange_1495940(Item14961d0* a_items, std::uint32_t a_count)
{
    if (a_count == 2u) {
        if (_stricmp(a_items[0].state.name.entry.data, a_items[1].state.name.entry.data) > 0) {
            SwapNamedEntries14952c0(a_items[0].state, a_items[1].state);
        }
        return;
    }

    const std::uint32_t middleIndex = a_count / 2u;
    Item14961d0*        middle = &a_items[middleIndex];
    const char*         pivot = middle->state.name.entry.data;
    SwapNamedEntries14952c0(a_items[0].state, middle->state);

    Item14961d0* left = a_items + 1;
    Item14961d0* right = a_items + a_count - 1;
    for (;;) {
        while (_stricmp(pivot, right->state.name.entry.data) < 0) {
            --right;
        }
        while (left < right && _stricmp(pivot, left->state.name.entry.data) > 0) {
            ++left;
        }
        if (left >= right) {
            break;
        }
        NamedStateInfo14952c0 kept(right->state);
        right->state.name = left->state.name;
        right->state.memberFunctionCount = left->state.memberFunctionCount;
        right->state.memberFunctionOffset = left->state.memberFunctionOffset;
        left->state.name = kept.name;
        left->state.memberFunctionCount = kept.memberFunctionCount;
        left->state.memberFunctionOffset = kept.memberFunctionOffset;
    }

    SwapNamedEntries14952c0(a_items[0].state, right->state);

    const std::uint32_t leftCount = static_cast<std::uint32_t>(right - a_items);
    if (leftCount >= 2u) {
        SortRange_1495940(a_items, leftCount);
    }
    const std::uint32_t rest = a_count - leftCount;
    if (rest > 2u) {
        SortRange_1495940(a_items + leftCount + 1u, rest - 1u);
    }
}
