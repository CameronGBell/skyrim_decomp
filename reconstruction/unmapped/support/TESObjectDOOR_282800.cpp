// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x282800 TESObjectDOOR::ctor
// Adapted bodies: none
#include "TESObjectDOOR_282800.h"

// Constructs a TESObjectDOOR with form type 0x1D and zeroed door-specific fields.
TESObjectDOOR::TESObjectDOOR()
    : TESBoundAnimObject()
    , TESFullName()
    , TESModelTextureSwap()
    , BGSDestructibleObjectForm()
    , BGSOpenCloseForm()
    , pairB8()
{
    formType1A = 0x1Du;
    field98 = 0;
    fieldA0 = 0;
    fieldA8 = 0;
    flagsB0 = 0;
}
