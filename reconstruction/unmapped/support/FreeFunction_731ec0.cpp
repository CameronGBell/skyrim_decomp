// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x731ec0 Function731ec0
// CI hash: 0x731ec0 ?Function731ec0@@YA_NPEAX0@Z
// Adapted bodies: none.
#include "FreeFunction_731ec0.h"

// Apply an available record and request an update for its subject.
bool Function731ec0(void* context, void* subject)
{
    auto* record = lookup731ec0(subject);
    if (record) {
        void* secondary = nullptr;
        if (record->secondary)
            secondary = *record->secondary;
        apply731ec0(subject, record->primary, secondary);
        update731ec0(context, subject, 1);
    }
    return false;
}
