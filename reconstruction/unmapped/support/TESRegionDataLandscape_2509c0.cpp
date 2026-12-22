// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2509c0 TESRegionDataLandscape::SetIconFileName
// Adapted bodies: none.
#include "TESRegionDataLandscape_2509c0.h"

// Updates the landscape icon file name when it differs case-insensitively from the current value.
bool TESRegionDataLandscape::SetIconFileName(const LandscapeIconString* a_name)
{
    if (icon != nullptr) {
        if (icon->fileName.Length() == 0 ||
            _stricmp(icon->GetFileName(), a_name->CStr()) != 0) {
            icon->SetFileName(a_name->CStr());
            return true;
        }
    }

    return false;
}
