// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1410420 Owner1410420::Function1410420
// CI hash: 0x1410420 ?Function1410420@Owner1410420@@QEAAXXZ
// Adapted bodies: none.
#include "Owner1410420_1410420.h"
#include <cstring>

// guess: when the vector has room, zeroes the next element, passes it to a callee and moves the last pointer forward; when it is full, calls the growing function as its last statement.
void Owner1410420::Function1410420()
{
    Element1410420* const where = last;
    if (end != where) {
        std::memset(where, 0, sizeof(Element1410420));
        Callee137cbe0(where);
        ++last;
        return;
    }
    return Callee140f700(this, where);
}
