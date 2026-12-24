// Source exposure: mixed (the pinned image listing; names from bsmain/Main_65c560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x65f910 Owner65f910::Function65f910
// Adapted bodies: none.
// CI hash: 0x65f910 ?Function65f910@Owner65f910@@QEAAXXZ
#include "Owner65f910_65f910.h"

// Releases every held reference in order and sets the element count to 0; does nothing when there is no storage.
void Owner65f910::Function65f910()
{
    Element65f910* item = data;
    if (item) {
        const std::uint32_t count = size;
        if (count) {
            std::size_t remaining = count;
            do {
                item->~Element65f910();
                ++item;
            } while (--remaining);
        }
        size = 0;
    }
}
