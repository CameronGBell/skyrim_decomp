// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x1350df0 (reconstruction/unmapped/support/FreeFunction_1350df0.cpp); the untyped parameter is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1350ed0 ReleaseRecord1350ed0
// CI hash: 0x1350ed0 ?ReleaseRecord1350ed0@@YAXPEAX@Z
// Adapted bodies: ReleaseRecord1350ed0 follows DeleteThroughHooks in FreeFunction_1350df0.h (this project).
#include "FreeFunction_1350ed0.h"

// Destroys the record behind an untyped pointer and gives its memory back; does nothing for a null pointer.
void ReleaseRecord1350ed0(void* a_record)
{
    Record1350df0* record = static_cast<Record1350df0*>(a_record);
    if (record) {
        record->~Record1350df0();
        FreeThroughHooks(record);
    }
}
