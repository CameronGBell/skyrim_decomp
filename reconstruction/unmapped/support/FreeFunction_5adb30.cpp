// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5adb30 ConstructItems
// Adapted bodies: none
#include "FreeFunction_5adb30.h"

// Construct the requested range of content records.
void ConstructItems(ItemArray_5adb30& a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    auto* item = a_array.items + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (item) Content125ac80();
        ++item;
    }
}
