// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb8d890 ByteSlotList::Add
// CI hash: 0xb8d890 ?Add@ByteSlotList@@QEAAHH@Z
// Adapted bodies: none
#include "ByteSlotList_b8d890.h"

// Puts the value into a free slot, or into a new one; the result is its index.
std::int32_t ByteSlotList::Add(std::int32_t a_value)
{
    for (std::int32_t i = slots._size - 1; i >= 0; i--) {
        if (slots._data[i] == 0xFF) {
            slots._data[i] = static_cast<std::uint8_t>(a_value);
            return i;
        }
    }
    PushBackCopy(slots, static_cast<std::uint8_t>(a_value));
    return slots._size - 1;
}
