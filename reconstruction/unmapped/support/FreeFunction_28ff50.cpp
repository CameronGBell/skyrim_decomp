// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x28ff50 Function28ff50::~Function28ff50
// CI hash: 0x28ff50 ??1Function28ff50@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_28ff50.h"

// Detach the object before releasing its members in reverse order.
Function28ff50::~Function28ff50()
{
    Detach28ff50(this);
}
