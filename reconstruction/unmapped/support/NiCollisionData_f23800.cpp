// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf23800 NiCollisionData::~NiCollisionData
// CI hash: 0xf23800 ??1NiCollisionData@@UEAA@XZ
// Adapted bodies: none
#include "NiCollisionData_f23800.h"

// Releases owned memory blocks and child objects, then tears down the base collision object.
NiCollisionData::~NiCollisionData()
{
    FreeManagedBufferf23800(field60);
    FreeManagedBufferf23800(field68);
    delete field38;
    delete field40;
    delete field48;
    field48 = nullptr;
}
