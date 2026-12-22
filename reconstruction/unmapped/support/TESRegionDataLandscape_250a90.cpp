// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x250a90 TESRegionDataLandscape::ConstructSelf
// Adapted bodies: none.
#include "TESRegionDataLandscape_250a90.h"

// Clone this region landscape data instance along with its icon entry and texture name.
TESRegionDataLandscape* TESRegionDataLandscape::ConstructSelf()
{
    return new TESRegionDataLandscape(this);
}
