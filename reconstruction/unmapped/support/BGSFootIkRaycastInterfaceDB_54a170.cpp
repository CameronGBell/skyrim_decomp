// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x54a170 BGSFootIkRaycastInterfaceDB::BGSFootIkRaycastInterfaceDB
// Adapted bodies: none.
#include "BGSFootIkRaycastInterfaceDB_54a170.h"

// Construct the foot-IK raycast interface singleton, initialize its hash map, and reserve array capacity.
BGSFootIkRaycastInterfaceDB::BGSFootIkRaycastInterfaceDB()
    : FootIkBase()
    , FootIkSingletonBase<BGSFootIkRaycastInterfaceDB>()
    , map10(50u)
    , array40()
{
    array40.Reserve(50u);
}
