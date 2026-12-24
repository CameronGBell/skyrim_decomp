// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1410480 Owner1410480::Function1410480
// CI hash: 0x1410480 ?Function1410480@Owner1410480@@QEAAXXZ
// Adapted bodies: none.

#include "Owner1410480_1410480.h"
#include <cstring>

// guess: when the vector has room, zeroes the next element, passes it to a callee and moves the last pointer forward; when it is full, calls the growing function as its last statement.
void Owner1410480::Function1410480()
{
    Element1410480* const where = last;
    if (end != where) {
        std::memset(where, 0, sizeof(Element1410480));
        Callee1410540(&where->inner);
        ++last;
        return;
    }
    return Callee140f910(this, where);
}
