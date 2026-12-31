// Source exposure: mixed (the pinned image listing and community declarations via TESForm.h).
// Code origin: follows FreeFunction_14e1d10.cpp and HeapSortArray_ce0f40.h in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x972170 SortHeadParts
// CI hash: 0x972170 ?SortHeadParts@@YAXAEAV?$HeapSortArray@PEAVTESForm@@@@AEBUHeadPartOrder972170@@II@Z
// Adapted bodies: this project, FreeFunction_14e1d10.cpp (CC0-1.0)
#include "FreeFunction_972170.h"

// Sort an inclusive range of head parts by editor ID.
void SortHeadParts(HeadPartArray972170& a_parts, const HeadPartOrder972170& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const HeadPartOrder972170&>(a_parts, a_order, a_low, a_high);
        if (middle > 0) {
            SortHeadParts(a_parts, a_order, a_low, middle - 1);
        }
        if (middle < a_parts.size - 1) {
            SortHeadParts(a_parts, a_order, middle + 1, a_high);
        }
    }
}
