// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x130a840 (unmapped/support/FreeFunction_130a840): source copied, the function name replaced; the types, the lock guard and the release helper come from the included header.
// SPDX-License-Identifier: CC0-1.0
// 0x1465bf0 Function1465bf0
// CI hash: 0x1465bf0 ?Function1465bf0@@YAXPEAUOuterNode130a840@@@Z
// Adapted bodies: Function130a840, reconstruction/unmapped/support/FreeFunction_130a840.cpp, same change, CC0-1.0.
#include "FreeFunction_1465bf0.h"

// Detaches an outer node from its inner node under both mutexes and releases the outer mutex reference.
void Function1465bf0(OuterNode130a840* a_self)
{
    if (a_self->mutex != nullptr) {
        {
            ScopedMutex130a840 outerGuard(a_self->mutex);
            InnerNode130a840* const inner = a_self->inner;
            if (inner != nullptr) {
                ScopedMutex130a840 innerGuard(inner->mutex);
                inner->unk10 = a_self->unk20;
                inner->unk00 = nullptr;
            }
        }
        ReleaseRefMutex130a840(a_self->mutex);
        a_self->mutex = nullptr;
    }
}
