// Source exposure: mixed (sibling game-code names and body, through the included header; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x5adbb0 ?DestructItemRange@@YAXAEAV?$BSTArray@UElement5adbb0@@VHeapStorage_5adbb0@@@@II@Z
// 0x5adbb0 DestructItemRange
// Adapted bodies: none
#include "FreeFunction_5adbb0.h"

// Release the requested range in the content array.
void DestructItemRange(ContentArray& a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    a_array.DestructItems(a_start, a_count);
}
