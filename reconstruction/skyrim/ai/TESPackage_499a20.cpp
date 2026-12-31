// Source exposure: mixed (the public New Vegas sibling decompilation; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x499a20 TESPackage::IsReadyToRun
// CI hash: 0x499a20 ?IsReadyToRun@TESPackage@@QEAA_NPEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:495
// Adapted bodies: TESPackage::IsReadyToRun, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:495 (CC0-1.0)
#include "TESPackage_499a20.h"

// Whether the reference can start the package: one that takes place at a linked reference needs that reference.
// NOTE: travel and patrol have the same test; the sibling body also writes it once for each of the two.
bool TESPackage::IsReadyToRun(TESObjectREFR* a_reference)
{
    switch (packData.packType) {
    case kTravel:
        if (packLoc->GetLocType() == PackageLocation::kNearLinkedReference && !a_reference->GetLinkedRef(nullptr)) {
            return false;
        }
        break;
    case kSandbox:
        if ((SandboxGetLocationIsLinkedRef() || (packLoc && packLoc->GetLocType() == PackageLocation::kNearLinkedReference)) &&
            !a_reference->GetLinkedRef(nullptr)) {
            return false;
        }
        break;
    case kPatrol:
        if (packLoc->GetLocType() == PackageLocation::kNearLinkedReference && !a_reference->GetLinkedRef(nullptr)) {
            return false;
        }
        break;
    }
    return true;
}
