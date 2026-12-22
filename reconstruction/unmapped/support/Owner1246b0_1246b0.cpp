// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x110d80 (unmapped/support/Owner110d80_110d80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1246b0 Owner1246b0::Function1246b0
// Adapted bodies: none.
// CI hash: 0x1246b0 ?Function1246b0@Owner1246b0@@SAPEAUSlot1246b0@@XZ
#include "Owner1246b0_1246b0.h"

#include <new>

// Resets the holder, then fills its first word from the helper.
Slot1246b0* Owner1246b0::Function1246b0()
{
    ::new (static_cast<void*>(&instance)) Slot1246b0();
    instance.first = Callee124e50();
    return &instance;
}