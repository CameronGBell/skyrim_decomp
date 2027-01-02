// Source exposure: mixed (the pinned image listing; one CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; the object types come from the merged ASFunction_d76e90.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0c220 GASValueProperty_d0c220::`scalar deleting destructor'
// CI hash: 0xd0c220 ??_GGASValueProperty_d0c220@@UEAAPEAXI@Z
// Adapted bodies: none
// MakeProperty_d0c220: GUESS(low)
#include "GASValueProperty_d0c220.h"

// Not compared: makes a property, so that the compiler writes the table and the deleting destructor in it.
GASValueProperty_d0c220* MakeProperty_d0c220()
{
    return new GASValueProperty_d0c220;
}
