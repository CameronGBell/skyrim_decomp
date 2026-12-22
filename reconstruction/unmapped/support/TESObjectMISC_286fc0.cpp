// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x286fc0 TESObjectMISC::dtor_deleting
// CI hash: 0x286fc0 ??_GTESObjectMISC@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "TESObjectMISC_286fc0.h"

// Clear the form before its components are destroyed and its storage is optionally released.
TESObjectMISC::~TESObjectMISC()
{
    clear();
}
