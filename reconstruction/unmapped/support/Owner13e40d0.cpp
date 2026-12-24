// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources; CrashLogger PDB names).
// Code origin: twin of 0x12fc1a0 (unmapped/support/Composite12fc1a0): source copied, the class replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x13e40d0 Owner13e40d0::Slot06
// CI hash: 0x13e40d0 ?Slot06@Owner13e40d0@@UEAA_NXZ
// Adapted bodies: reconstruction/unmapped/support/Composite12fc1a0.cpp
#include "Owner13e40d0.h"

// Reports whether the composite passes the check its base makes under the shared lock, and has its second flag set.
bool Owner13e40d0::Slot06()
{
    return Owner1386b48LockedComposite::Slot06() && flag11;
}
