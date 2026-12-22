// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13ced80 Owner13ced80::Function13ced80
// CI hash: 0x13ced80 ?Function13ced80@Owner13ced80@@QEAAXXZ
// Adapted bodies: none.

#include "Owner13ced80_13ced80.h"
#include <cstring>

// guess: when the vector has room, zeroes the next element, passes it to a callee and moves the last pointer forward; when it is full, calls the growing function as its last statement.
void Owner13ced80::Function13ced80()
{
    Element13ced80* const where = last;
    if (end != where) {
        std::memset(where, 0, sizeof(Element13ced80));
        Callee13ceff0(where);
        ++last;
        return;
    }
    return Callee13ce870(this, where);
}
