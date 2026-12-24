// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1273de0 (unmapped/support/Owner1273de0_1273de0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1273fb0 Owner1273fb0::Clear
// CI hash: 0x1273fb0 ?Clear@Owner1273fb0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner1273fb0_1273fb0.h"

// Releases every element, gives the block back through the global function when its acquire and release are both
// set, then empties the owner.
void Owner1273fb0::Clear()
{
    Element1273fb0* element = begin;
    if (element) {
        Element1273fb0* const last = end;
        if (element != last) {
            do {
                if (element) {
                    element->Release126ff30(0);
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
