// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fc1a0 Composite12fc1a0::Slot06
// CI hash: 0x12fc1a0 ?Slot06@Composite12fc1a0@@UEAA_NXZ
// Adapted bodies: none
#include "Composite12fc1a0.h"

// Reports whether the composite passes the check its base makes under the shared lock, and has its second flag set.
bool Composite12fc1a0::Slot06()
{
    return Owner1386b48LockedComposite::Slot06() && flag11;
}
