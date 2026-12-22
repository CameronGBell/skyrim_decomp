// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x285820 TESObjectDOOR::dtor_deleting
// CI hash: 0x285820 ??_GTESObjectDOOR@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "TESObjectDOOR_285820.h"

// Clear the destination list in the door allocation context before component teardown.
TESObjectDOOR::~TESObjectDOOR()
{
    TESObjectDOORContext context;
    destinations.Clear();
}
