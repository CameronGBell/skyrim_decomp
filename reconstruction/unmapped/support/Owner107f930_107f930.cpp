// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x107f900 (unmapped/support/Owner107f900_107f900): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x107f930 Owner107f930::Function107f930
// CI hash: 0x107f930 ?Function107f930@Owner107f930@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Owner107f930_107f930.h"

#include <new>

// guess: calls the placeholder callee on the object, rebuilds the object in place, counts the call and returns the object
Owner107f930* Owner107f930::Function107f930()
{
    Callee108cd60(this);
    new (this) Owner107f930;
    ++g_counter33377b8;
    return this;
}
