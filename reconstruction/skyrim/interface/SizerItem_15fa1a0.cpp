// Source exposure: mixed (the pinned image listing; the class from SizerItem.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15fa1a0 Sizing::SizerItem::AddBorder
// CI hash: 0x15fa1a0 ?AddBorder@SizerItem@Sizing@@QEBA?AUUIRect@@AEBU3@@Z
// Adapted bodies: none
#include "SizerItem_15fa1a0.h"

// Grows the area by the border on the sides that the flags name.
UIRect Sizing::SizerItem::AddBorder(const UIRect& a_area) const
{
    UIRect result = a_area;
    if (flags & (kFlag_All | kFlag_Top)) {
        result.Set(result.left, result.top - static_cast<float>(border), result.right, result.bottom);
    }
    if (flags & (kFlag_All | kFlag_Bottom)) {
        result.Set(result.left, result.top, result.right, result.bottom + static_cast<float>(border));
    }
    if (flags & (kFlag_All | kFlag_Left)) {
        result.Set(result.left - static_cast<float>(border), result.top, result.right, result.bottom);
    }
    if (flags & (kFlag_All | kFlag_Right)) {
        result.Set(result.left, result.top, result.right + static_cast<float>(border), result.bottom);
    }
    return result;
}
