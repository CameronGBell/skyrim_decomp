// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x588fb0 (unmapped/support/Owner588fb0_588fb0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0x588ff0 Owner588ff0::Function588ff0
// CI hash: 0x588ff0 ?Function588ff0@Owner588ff0@@QEAAX_N@Z
// Adapted bodies: none.
#include "Owner588ff0_588ff0.h"

// guess: looks up the target object for this owner and, when there is one, calls its slot 09 with the flag.
void Owner588ff0::Function588ff0(bool a_flag)
{
    Target588ff0* const target = Callee5869a0(this);
    if (target) {
        target->Unk_09(a_flag);
    }
}
