// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1273de0 Owner1273de0::Clear
// CI hash: 0x1273de0 ?Clear@Owner1273de0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner1273de0_1273de0.h"

// Releases every element, gives the block back through the global function when its acquire and release are both
// set, then empties the owner.
void Owner1273de0::Clear()
{
    Element1273de0* element = begin;
    if (element) {
        Element1273de0* const last = end;
        if (element != last) {
            do {
                if (element) {
                    element->Release126fe60(0);
                }
                ++element;
            } while (element != last);
            element = begin;
        }
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(element);
        }
        begin = nullptr;
        end = nullptr;
        capacityEnd = nullptr;
    }
}
