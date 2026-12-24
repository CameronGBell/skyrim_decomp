// Source exposure: mixed (the pinned image listing; merged twin unit FreeFunction_130a840).
// Code origin: adapted from the matched twin FreeFunction_130a840 (same instruction shape at another address; the outer node has a different layout); written from the pinned image listing.
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_130a840.cpp (merged in this repository, CC0-1.0; the lock and release shape is taken from it).
// SPDX-License-Identifier: CC0-1.0
// 0x13875b0 Function13875b0
// CI hash: 0x13875b0 ?Function13875b0@@YAXPEAUOuterNode13875b0@@@Z
#include "FreeFunction_13875b0.h"

// Detaches an outer node from its inner node under both mutexes and releases the outer mutex reference.
void Function13875b0(OuterNode13875b0* a_self)
{
    if (a_self->mutex != nullptr) {
        {
            ScopedMutex130a840 outerGuard(a_self->mutex);
            InnerNode130a840* const inner = a_self->inner;
            if (inner != nullptr) {
                ScopedMutex130a840 innerGuard(inner->mutex);
                inner->unk10 = a_self->unk18;
                inner->unk00 = nullptr;
            }
        }
        ReleaseRefMutex130a840(a_self->mutex);
        a_self->mutex = nullptr;
    }
}
