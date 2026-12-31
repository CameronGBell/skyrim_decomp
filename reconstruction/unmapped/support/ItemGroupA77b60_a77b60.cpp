// Source exposure: mixed (pinned image and included community declarations).
// Code origin: adapted from the copy loop in unmapped/support/FreeFunction_a779f0.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0xa77b60 ItemGroupA77b60::ItemGroupA77b60
// CI hash: 0xa77b60 ??0ItemGroupA77b60@@QEAA@AEBUPtrArray_a779f0@@@Z
#include "ItemGroupA77b60_a77b60.h"

// Build a group with the default strings and a separate copy of each source item.
ItemGroupA77b60::ItemGroupA77b60(const PtrArray_a779f0& source) :
    title(gTitleA77b60),
    category(gCategoryA77b60),
    active(false)
{
    for (std::uint32_t i = 0; i < source.QSize(); ++i) {
        items.Add(new Item_a779f0(*source[i]));
    }
}
