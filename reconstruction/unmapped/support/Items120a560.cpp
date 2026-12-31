// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120a560 Items120a560::IndexOf
// CI hash: 0x120a560 ?IndexOf@Items120a560@@QEBAHPEBUItem120a560@@@Z
// Adapted bodies: none
#include "Items120a560.h"

// The index of an item of the array, or -1 when a_item is not one of them.
std::int32_t Items120a560::IndexOf(const Item120a560* a_item) const
{
    for (std::uint32_t i = 0; i < size; ++i) {
        const Item120a560* items = local;
        if (capacity >= 0) {
            items = heap;
        }
        if (items + i == a_item) {
            return static_cast<std::int32_t>(i);
        }
    }
    return -1;
}
