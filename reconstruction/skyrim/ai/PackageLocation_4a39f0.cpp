// Source exposure: mixed (sibling sources; community headers; merged units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1275
// 0x4a39f0 PackageLocation::Compare
// Adapted bodies: PackageLocation::Compare, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1275 (CC0-1.0)
#include "PackageLocation_4a39f0.h"

// Returns true when the other place differs from this one or is missing.
bool PackageLocation::Compare(const PackageLocation* a_other) const
{
    if (!a_other) {
        return true;
    }
    if (locType != a_other->locType) {
        return true;
    }
    if (GetRadius() != a_other->GetRadius()) {
        return true;
    }
    if (!(GetLocReferenceHandle() == a_other->GetLocReferenceHandle())) {
        return true;
    }
    if (GetLocCell() != a_other->GetLocCell()) {
        return true;
    }
    if (GetLocObject() != a_other->GetLocObject()) {
        return true;
    }
    if (GetLocObjectType() != a_other->GetLocObjectType()) {
        return true;
    }
    if ((locType == kAlias_Reference || locType == kAlias_Location) && data.uiAliasID != a_other->data.uiAliasID) {
        return true;
    }
    if (GetLocInterrupt() != a_other->GetLocInterrupt()) {
        return true;
    }
    if (GetLocPackDataUID() != a_other->GetLocPackDataUID()) {
        return true;
    }
    if (GetLocForm() != a_other->GetLocForm()) {
        return true;
    }
    return false;
}
