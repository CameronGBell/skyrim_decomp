// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x10ad2b0 (unmapped/support/Owner10ad2b0_10ad2b0): source copied, names replaced by placeholders.
// 0x10ade50 Owner10ade50::ReleaseHeldObject
// CI hash: 0x10ade50 ?ReleaseHeldObject@Owner10ade50@@QEAAXXZ
// Adapted bodies: none.
#include "Owner10ade50_10ade50.h"

#include <intrin.h>

// Drops one reference on the counted object, under its own allocation context, and calls its slot 01 after the last one.
void Owner10ade50::ReleaseHeldObject()
{
    AutoMemContext context(kMemoryContext10ade50);
    if (holder != nullptr && holder->link30 != nullptr && holder->link30->counted10 != nullptr) {
        Counted10ade50* counted = holder->link30->counted10;
        // The count is updated with the interlocked intrinsic.
        const long previous = _InterlockedExchangeAdd(&counted->refCount, -1);
        if (previous == 1) {
            counted->Slot01();
        }
    }
}
