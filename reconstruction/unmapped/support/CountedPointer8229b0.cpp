// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same assignment as RefPtr8ce8f0
// SPDX-License-Identifier: CC0-1.0
// 0x8229b0 CountedPointer8229b0::operator=
// CI hash: 0x8229b0 ??4CountedPointer8229b0@@QEAAAEAV0@PEAVCountedObject8229b0@@@Z
// Adapted bodies: operator= and the two count functions do the same as RefPtr8ce8f0::operator= (unmapped/support/RefPtr8ce8f0.cpp)
#include "CountedPointer8229b0.h"

// Takes a reference on the new object and gives up the one on the old object.
CountedPointer8229b0& CountedPointer8229b0::operator=(CountedObject8229b0* a_value)
{
    CountedObject8229b0* const old = ptr;
    if (a_value != old) {
        if (a_value) {
            a_value->IncRefCount();
        }
        ptr = a_value;
        if (old) {
            old->DecRefCount();
        }
    }
    return *this;
}
