// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x588fb0 (unmapped/support/Owner588fb0_588fb0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0x589070 Owner589070::Function589070
// CI hash: 0x589070 ?Function589070@Owner589070@@QEAAX_N@Z
// Adapted bodies: none.
#include "Owner589070_589070.h"

// guess: looks up the target object for this owner and, when there is one, calls its slot 0B with the flag.
void Owner589070::Function589070(bool a_flag)
{
    Target589070* const target = Callee5869a0(this);
    if (target) {
        target->Unk_0B(a_flag);
    }
}
