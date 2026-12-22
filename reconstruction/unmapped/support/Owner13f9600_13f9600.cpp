// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x13f9600 Owner13f9600::Function13f9600
// CI hash: 0x13f9600 ?Function13f9600@Owner13f9600@@QEAAXXZ
// Adapted bodies: none.

#include "Owner13f9600_13f9600.h"
#include <cstring>

// guess: when the vector has room, zeroes the next element, passes it to a callee and moves the last pointer forward; when it is full, calls the growing function as its last statement.
void Owner13f9600::Function13f9600()
{
    Element13f9600* const where = last;
    if (end != where) {
        std::memset(where, 0, sizeof(Element13f9600));
        Callee134ddb0(where);
        ++last;
        return;
    }
    return Callee13f6940(this, where);
}
