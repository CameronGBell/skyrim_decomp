// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x110d80 (unmapped/support/Owner110d80_110d80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1147e0 Owner1147e0::Function1147e0
// Adapted bodies: none.
// CI hash: 0x1147e0 ?Function1147e0@Owner1147e0@@SAPEAUSlot1147e0@@XZ
#include "Owner1147e0_1147e0.h"

#include <new>

// Resets the holder, then fills its first word from the helper.
Slot1147e0* Owner1147e0::Function1147e0()
{
    ::new (static_cast<void*>(&instance)) Slot1147e0();
    instance.first = Callee1150f0();
    return &instance;
}