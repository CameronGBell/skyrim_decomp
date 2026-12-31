// Source exposure: mixed (community declarations through bscore/BSScrapArray.h; project units FreeFunction_11c16e0 and HeapSortArray_ce0f40; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sort helper follows FreeFunction_11c16e0 and HeapSortArray_ce0f40 in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11c7210 Function11c7210
// Adapted bodies: SortTopLevel_11c7210 follows SortIndices11c16e0 (unmapped/support/FreeFunction_11c16e0.cpp, CC0-1.0) and Partition (unmapped/support/HeapSortArray_ce0f40.h, CC0-1.0).
#include "FreeFunction_11c7210.h"

// Partitions the index array around its first element and delegates both subranges out of line.
inline void SortTopLevel_11c7210(ScrapUIntArray_11c7210& a_array, const Compare_11c7210& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        std::uint32_t        low = a_low;
        std::uint32_t        high = a_high;
        const std::uint32_t& pivot = a_array[a_low];
        while (low < high) {
            while (low < high && a_compare(a_array[high], pivot) > 0) {
                --high;
            }
            while (low < high && a_compare(a_array[low], pivot) <= 0) {
                ++low;
            }
            if (low < high) {
                std::uint32_t&      first = a_array[low];
                std::uint32_t&      second = a_array[high];
                const std::uint32_t value = first;
                first = second;
                second = value;
            }
        }
        std::swap(a_array[a_low], a_array[high]);
        if (high > 0) {
            SortIndicesOutOfLine_11c7210(a_array, a_compare, a_low, high - 1);
        }
        if (high < a_array.size() - 1) {
            SortIndicesOutOfLine_11c7210(a_array, a_compare, high + 1, a_high);
        }
    }
}

// Builds the scratch items, sorts pair indices by score, merges adjacent items in sorted order, and writes scaled vectors out.
bool Function11c7210(Context_11c7210* a_self)
{
    ScrapItems_11c7210 items(a_self->count10, a_self->count10);
    const bool         ok = a_self->BuildItems(items);
    if (ok) {
        ScrapUIntArray_11c7210 indices(a_self->count14);
        for (std::uint32_t i = 0; i < a_self->count14; ++i) {
            indices[i] = i;
        }

        const Compare_11c7210 compare{ &items };
        if (indices.size() > 1) {
            SortTopLevel_11c7210(indices, compare, 0, indices.size() - 1);
        }

        for (std::uint32_t i = 0; i < a_self->count14; ++i) {
            const std::uint32_t idx = indices[i];
            a_self->MergePair(&items[idx], &items[idx + 1]);
        }

        for (std::uint32_t i = 0; i < a_self->count10; ++i) {
            const Vec3_11c7210 scaled = items[i].vec20 * items[i].scale2C;
            TargetEntry_11c7210* const entries = a_self->owner08->entries90;
            entries[i].vec38 = scaled;
        }
    }
    return ok;
}
