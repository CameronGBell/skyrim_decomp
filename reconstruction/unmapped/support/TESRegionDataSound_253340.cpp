// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x253340 TESRegionDataSound::ConstructSelf
// Adapted bodies: none
#include "TESRegionDataSound_253340.h"

// Constructs a new TESRegionDataSound copied from this instance via the engine memory manager.
TESRegionDataSound* TESRegionDataSound::ConstructSelf()
{
    return new TESRegionDataSound(this);
}
