// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c3fb0 BoundItemEffect::Func19_1405461D0
// CI hash: 0x5c3fb0 ??_GBoundItemEffect@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BoundItemEffect_5c3fb0.h"

// Runs BoundItemEffect cleanup before destroying member98 and base subobjects.
BoundItemEffect::~BoundItemEffect()
{
    Cleanup5bcbc0();
}
