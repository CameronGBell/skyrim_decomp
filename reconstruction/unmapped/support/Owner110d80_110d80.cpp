// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x110d80 Owner110d80::Function110d80
// Adapted bodies: none.
// CI hash: 0x110d80 ?Function110d80@Owner110d80@@SAPEAUSlot110d80@@XZ
#include "Owner110d80_110d80.h"

#include <new>

// Resets the holder, then fills its first word from the helper.
Slot110d80* Owner110d80::Function110d80()
{
    ::new (static_cast<void*>(&instance)) Slot110d80();
    instance.first = Callee111580();
    return &instance;
}