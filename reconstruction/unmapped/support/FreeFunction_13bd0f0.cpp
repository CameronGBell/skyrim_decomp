// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x1350df0 (reconstruction/unmapped/support/FreeFunction_1350df0.cpp); the untyped parameter is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bd0f0 ReleaseRecord13bd0f0
// CI hash: 0x13bd0f0 ?ReleaseRecord13bd0f0@@YAXPEAX@Z
// Adapted bodies: ReleaseRecord13bd0f0 follows DeleteThroughHooks in FreeFunction_1350df0.h (this project).
#include "FreeFunction_13bd0f0.h"

// Destroys the record behind an untyped pointer and gives its memory back; does nothing for a null pointer.
void ReleaseRecord13bd0f0(void* a_record)
{
    Record13bd010* record = static_cast<Record13bd010*>(a_record);
    if (record) {
        record->~Record13bd010();
        FreeThroughHooks(record);
    }
}
