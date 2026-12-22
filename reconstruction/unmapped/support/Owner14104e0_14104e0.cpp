// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x14104e0 Owner14104e0::Function14104e0
// CI hash: 0x14104e0 ?Function14104e0@Owner14104e0@@QEAAXXZ
// Adapted bodies: none.

#include "Owner14104e0_14104e0.h"
#include <cstring>

// guess: when the vector has room, zeroes the next element, passes it to a callee and moves the last pointer forward; when it is full, calls the growing function as its last statement.
void Owner14104e0::Function14104e0()
{
    Element14104e0* const where = last;
    if (end != where) {
        std::memset(where, 0, sizeof(Element14104e0));
        Callee1410540(where);
        ++last;
        return;
    }
    return Callee140fb10(this, where);
}
