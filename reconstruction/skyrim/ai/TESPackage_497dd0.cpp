// Source exposure: mixed (the image's run-time type information; merged headers with CommonLibSSE-NG declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x4a1c40 (skyrim/ai/TESUseWeaponPackageData_4a1c40.cpp)
// 0x497dd0 TESPackage::SetPackageLocation
// CI hash: 0x497dd0 ?SetPackageLocation@TESPackage@@QEAAXPEBVPackageLocation@@@Z
#include "TESPackage_497dd0.h"

// Copies the given location into the one the package owns, making that one if there is none yet; without a given
// location it deletes the owned one.
void TESPackage::SetPackageLocation(const PackageLocation* a_location)
{
    if (a_location) {
        if (!packLoc) {
            packLoc = new PackageLocation();
        }
        packLoc->CopyFrom(a_location, false);
    } else {
        delete packLoc;
        packLoc = nullptr;
    }
}
