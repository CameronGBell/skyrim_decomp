// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x60caf0 PointerArray60caf0::FindByKey60caf0
// CI hash: 0x60caf0 ?FindByKey60caf0@PointerArray60caf0@@SAPEAUItem60caf0@@PEBXAEBV1@@Z
// Adapted bodies: none
#include "PointerArray60caf0_60caf0.h"

// Finds the first item with the key; null when there is none.
Item60caf0* PointerArray60caf0::FindByKey60caf0(const void* a_key, const PointerArray60caf0& a_array)
{
    for (std::uint32_t i = 0; i < a_array.count; ++i) {
        Item60caf0* const item = a_array.items[i];
        if (item->key == a_key) {
            return item;
        }
    }
    return nullptr;
}
