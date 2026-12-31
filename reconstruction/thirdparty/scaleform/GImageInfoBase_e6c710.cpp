// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6c710 ImagePart_e6c710::CreateSubImage
// CI hash: 0xe6c710 ?CreateSubImage@ImagePart_e6c710@@UEAAPEAVGImageInfoBase@@AEBV?$GRect@H@@PEAVGMemoryHeap@@@Z
// newRight, newBottom, newLeft, newTop: GUESS(low)
// Adapted bodies: none
#include "GImageInfoBase_e6c710.h"

// Makes a part of this part, on the given heap. The new part starts at a_rect's corner, counted from the corner of this one.
GImageInfoBase* ImagePart_e6c710::CreateSubImage(const GRect<std::int32_t>& a_rect, GMemoryHeap* a_heap)
{
    // NOTE: only the first corner is moved; the other two numbers are copied as they are. The original does the same.
    const std::int32_t newRight = a_rect.right;
    const std::int32_t newBottom = a_rect.bottom;
    const std::int32_t newLeft = left + a_rect.left;
    const std::int32_t newTop = a_rect.top + top;
    return new (a_heap) ImagePart_e6c710(this, GRect<std::int32_t>(newLeft, newTop, newRight, newBottom));
}
