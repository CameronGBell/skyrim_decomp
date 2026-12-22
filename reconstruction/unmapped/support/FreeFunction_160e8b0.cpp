// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160e8b0 State160e8b0::State160e8b0
// CI hash: 0x160e8b0 ??0State160e8b0@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_160e8b0.h"

// Set the default range and limits and initialize the empty state.
State160e8b0::State160e8b0() : values160e8b0{}, storage160e8b0{}
{
    range160e8b0[0] = range160e8b0[1] = 0.0f;
    limit160e8b0 = 1700.0f;
    scale160e8b0 = 100.0f;
    active160e8b0 = false;
    Initialize160e8b0(this);
}
