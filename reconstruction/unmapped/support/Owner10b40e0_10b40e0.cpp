// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x10ad2b0 (unmapped/support/Owner10ad2b0_10ad2b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x10b40e0 Owner10b40e0::ReleaseHeldObject
// CI hash: 0x10b40e0 ?ReleaseHeldObject@Owner10b40e0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner10b40e0_10b40e0.h"

#include <intrin.h>

// Drops one reference on the counted object, under its own allocation context, and calls its slot 01 after the last one.
void Owner10b40e0::ReleaseHeldObject()
{
    AutoMemContext context(kMemoryContext10b40e0);
    if (holder != nullptr && holder->link28 != nullptr && holder->link28->counted10 != nullptr) {
        Counted10b40e0* counted = holder->link28->counted10;
        // The count is updated with the interlocked intrinsic.
        const long previous = _InterlockedExchangeAdd(&counted->refCount, -1);
        if (previous == 1) {
            counted->Slot01();
        }
    }
}
