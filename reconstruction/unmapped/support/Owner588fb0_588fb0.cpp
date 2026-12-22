// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x588fb0 Owner588fb0::Function588fb0
// CI hash: 0x588fb0 ?Function588fb0@Owner588fb0@@QEAAX_N@Z
// Adapted bodies: none.
#include "Owner588fb0_588fb0.h"

// guess: looks up the target object for this owner and, when there is one, calls its slot 08 with the flag.
void Owner588fb0::Function588fb0(bool a_flag)
{
    Target588fb0* const target = Callee5869a0(this);
    if (target) {
        target->Unk_08(a_flag);
    }
}