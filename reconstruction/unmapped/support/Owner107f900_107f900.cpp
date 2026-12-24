// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x107f900 Owner107f900::Function107f900
// CI hash: 0x107f900 ?Function107f900@Owner107f900@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Owner107f900_107f900.h"

#include <new>

// guess: calls the placeholder callee on the object, rebuilds the object in place, counts the call and returns the object
Owner107f900* Owner107f900::Function107f900()
{
    Callee108cd10(this);
    new (this) Owner107f900;
    ++g_counter33377b8;
    return this;
}
