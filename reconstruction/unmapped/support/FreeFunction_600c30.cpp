// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x600c30 State_600c30::State_600c30
// CI hash: 0x600c30 ??0State_600c30@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_600c30.h"

// Register the state and initialize its two pairs and interval.
State_600c30::State_600c30() : Registration_600c30(this), interval(0.033f)
{
}
