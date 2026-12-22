// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1305530 Function1305530
// CI hash: 0x1305530 ?Function1305530@@YAIPEAUHandle1305530@@@Z
// Adapted bodies: none.
#include "FreeFunction_1305530.h"

// Read the protected value or return the fallback code for a missing record.
unsigned Function1305530(Handle1305530* handle)
{
    auto* record = handle->record;
    if (record) {
        Guard1305530 guard(&record->lock);
        return record->value;
    }
    return 17;
}
