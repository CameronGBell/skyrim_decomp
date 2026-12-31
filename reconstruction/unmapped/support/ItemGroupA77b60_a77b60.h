// Source exposure: mixed (pinned image and included community declarations).
// Code origin: adapted from the copy loop in unmapped/support/FreeFunction_a779f0.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// ItemGroupA77b60, title, category, active, items, source, i, gTitleA77b60, gCategoryA77b60: GUESS(low); defaults followed by copied items
// PtrArray_a779f0, Item_a779f0, BSFixedString: from the included headers, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_a779f0.h"

extern const char gTitleA77b60[];
extern const char gCategoryA77b60[];

struct ItemGroupA77b60
{
    explicit ItemGroupA77b60(const PtrArray_a779f0& source);

    BSFixedString title;       // 00
    BSFixedString category;    // 08
    bool active;               // 10
    PtrArray_a779f0 items;     // 18
};
static_assert(offsetof(ItemGroupA77b60, items) == 0x18, "items offset");
