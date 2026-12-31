// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h and unmapped/support/Item1403f10.h, labelled there; the unit 0x1273de0, unmapped/support/Owner1273de0_1273de0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1273de0 (unmapped/support/Owner1273de0_1273de0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1273fb0 Owner1273fb0::Clear
// CI hash: 0x1273fb0 ?Clear@Owner1273fb0@@QEAAXXZ
// Adapted bodies: Owner1273fb0::Clear, from unit 0x1273de0 (unmapped/support/Owner1273de0_1273de0).
#include "Owner1273fb0_1273fb0.h"

// Destroys every element, gives the block back through the global function when its acquire and release are both
// set, then empties the owner.
void Owner1273fb0::Clear()
{
    Item1403f10* element = begin;
    if (element) {
        Item1403f10* const last = end;
        if (element != last) {
            for (; element != last; ++element) {
                DestroyAt(element);
            }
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
