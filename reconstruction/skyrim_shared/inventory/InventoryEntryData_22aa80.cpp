// Source exposure: mixed (community headers; sibling game-code names through bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22aa80 InventoryEntryData::GetIconPath
// Adapted bodies: IconPathText::Set, from BSStringT::Set in the merged bscore/BSStringT_10d710.h (MIT), with the old block noted first
#include "InventoryEntryData_22aa80.h"

// Copies a text into the string's own block, as BSStringT::Set of the merged header does; here the old block is noted first.
// The function below passes no text; the steps for a text and the remarks on them come from the merged header.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around.
inline bool IconPathText::Set(const char* a_text, std::uint32_t a_maxLength)
{
    char* const old = data;
    const std::uint32_t length = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : length;
    std::uint32_t needed = limit + 1;
    if (needed > capacity) {
        AllocateBlock10d710(data, capacity, needed);
        const std::uint32_t room = capacity;
        needed = room < needed ? room : needed;
    }
    const std::uint32_t count = needed <= length ? needed - 1 : length;
    if (data) {
        if (a_text) {
            if (capacity >= 1) {  // false when the noted size is zero, although there is a block
                // memmove_s is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to memcpy_s.
                if (data > a_text && data <= a_text + count) {
                    memmove_s(data, capacity, a_text, count);
                } else if (data != a_text) {
                    memcpy_s(data, capacity, a_text, count);
                }
                data[count] = 0;
                size = ClampLength10d710(count);
            } else {
                size = 0;
            }
        } else if (needed) {  // zero only when a_maxLength is 0xFFFFFFFF and the sum above wrapped around
            data[0] = 0;
            size = 0;
        } else {
            data = nullptr;
            size = 0;
            capacity = 0;
        }
        if (old != data && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

// Gives the path of the picture for a mark. The text belongs to the function and lasts until the next call.
const char* InventoryEntryData::GetIconPath(std::int32_t a_icon)
{
    static IconPathText path;
    path.Set(nullptr, 0);
    if (a_icon == kSmallPickup) {
        path.Format(g_pickupIconFormat18059d8, g_iconFolder18059c8);
    } else if (a_icon == kEnchanted) {
        path.Format(g_enchantedIconFormat18059f8, g_iconFolder18059c8);
    } else if (a_icon == kPoisoned) {
        path.Format(g_poisonedIconFormat1805a18, g_iconFolder18059c8);
    } else if (a_icon == kBroken) {
        path.Format(g_brokenIconFormat1805a38, g_iconFolder18059c8);
    } else if (a_icon > 0) {
        path.Format(g_imageSetIconFormat1805a50, g_iconFolder18059c8, a_icon);
    }
    return path.c_str();
}
