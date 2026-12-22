// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x109e070 NiObject::NiObject
// Adapted bodies: none
#include "NiObject_109e070.h"

// Constructs the base object, clears the string slot at 0x10, and initializes the two arrays at 0x18 and 0x30.
NiObject::NiObject()
    : NiObjectBase109e070()
    , ptr10()
{
}
