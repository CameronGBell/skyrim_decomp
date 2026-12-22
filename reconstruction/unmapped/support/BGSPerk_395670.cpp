// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x395670 BGSPerk::Create
// Adapted bodies: none
#include "BGSPerk_395670.h"

// Constructs a new perk form instance from the engine memory manager.
BGSPerk* BGSPerk::Create()
{
    return new BGSPerk();
}
