// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x14523a0 Owner14523a0::Function14523a0
// CI hash: 0x14523a0 ?Function14523a0@Owner14523a0@@QEAAXXZ
// Adapted bodies: none.

#include "Owner14523a0_14523a0.h"
#include <cstring>

// guess: when the vector has room, zeroes the next element, passes it to a callee and moves the last pointer forward; when it is full, calls the growing function as its last statement.
void Owner14523a0::Function14523a0()
{
    Element14523a0* const where = last;
    if (end != where) {
        std::memset(where, 0, sizeof(Element14523a0));
        Callee1452b10(where);
        ++last;
        return;
    }
    return Callee1450ad0(this, where);
}
